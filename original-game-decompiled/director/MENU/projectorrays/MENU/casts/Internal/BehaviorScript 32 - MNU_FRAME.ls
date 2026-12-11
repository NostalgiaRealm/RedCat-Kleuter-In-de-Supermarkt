property pFS, pFH, pNextFS, pFR, pBTN_NAV_Channels, pRollSndID, pSND_BTN_1, pSND_BTN_2, pRCUL_Channel, pPath_Audio_Music, pPath_Audio_Voice, pPath_Audio_SndFx, pLevel_Audio_Music, pLevel_Audio_Voice, pLevel_Audio_SndFx, pSelected_GameID, pRIU, pAudioCueList, pAudioCueChannel, pTalkFile_Flag, pTalkFile, pCP_Flag, pCP_Frame, pCP_Index, pCP_Count, pCP_NextTime, pCP_NextName, pCP_Time_List, pCP_Name_List, pCPD_NameList, pCPD_FileList, pCPD_CPNamesList, pCPD_CPTimesList, pVScale_Music, pVScale_Count, pVScale_Index, pCRS_L, pCRS_T, pCRS_R, pCRS_B
global gCursor, gAppSettings, gSND_MenuMusic, gSND_MenuBTN

on endSprite me
  set pRIU to VOID
end

on beginSprite me
  set pSelected_GameID to 0
  set pPath_Audio_Music to getaProp(gAppSettings, #MNU_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #MNU_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #MNU_PATH_SNDFX)
  set pLevel_Audio_Music to getaProp(gAppSettings, #VOLUME_MUSIC)
  set pLevel_Audio_Voice to getaProp(gAppSettings, #VOLUME_VOICE)
  set pLevel_Audio_SndFx to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pVScale_Music to getaProp(gAppSettings, #VSCALE_MUSIC)
  set pVScale_Count to count(pVScale_Music)
  set pVScale_Index to getPos(pVScale_Music, pLevel_Audio_Music)
  set pCRS_L to getaProp(gAppSettings, #CURSOR_LEFT)
  set pCRS_T to getaProp(gAppSettings, #CURSOR_TOP)
  set pCRS_R to getaProp(gAppSettings, #CURSOR_RIGHT)
  set pCRS_B to getaProp(gAppSettings, #CURSOR_BOTTOM)
  set myData to value(readTextFile(pPath_Audio_Voice & "voice.cpd"))
  set pCPD_NameList to getAt(myData, 1)
  set pCPD_FileList to getAt(myData, 2)
  set pCPD_CPNamesList to getAt(myData, 3)
  set pCPD_CPTimesList to getAt(myData, 4)
  set pBTN_NAV_Channels to []
  dsOpen()
  if voidp(gSND_MenuMusic) then
    set myFile to getaProp(gAppSettings, #MNU_FILE_MUSIC)
    set gSND_MenuMusic to dsNewSound(pPath_Audio_Music & myFile, 0)
    dsSetLoop(gSND_MenuMusic, 1)
    dsSetVolume(gSND_MenuMusic, pLevel_Audio_Music)
    dsPlay(gSND_MenuMusic)
  end if
  set pRIU to new(script "RandomIndexUnit")
  add(pRIU, #MS1R, 2)
  add(pRIU, #MS2R, 2)
  add(pRIU, #MS3R, 2)
  add(pRIU, #MS4R, 2)
  add(pRIU, #MS5R, 2)
  add(pRIU, #MSTOP, 2)
  add(pRIU, #MOPT, 2)
  set pFS to 0
  set pFH to 0
  set pNextFS to 0
end

on exitFrame me
  if pTalkFile_Flag = 1 then
    set pTalkFile_Flag to 0
    dsPlay(pTalkFile)
  end if
  if pCP_Flag then
    if pCP_Frame = pCP_NextTime then
      CP_Passed(me, pCP_NextName)
      if pCP_Index = pCP_Count then
        set pCP_Flag to 0
      else
        set pCP_Index to pCP_Index + 1
        set pCP_NextTime to integer(getAt(pCP_Time_List, pCP_Index))
        set pCP_NextName to getAt(pCP_Name_List, pCP_Index)
        if pCP_NextTime < (pCP_Frame + 1) then
          set pCP_NextTime to pCP_Frame + 1
        end if
      end if
    end if
    set pCP_Frame to pCP_Frame + 1
  end if
  if not pFS then
  else
    if not pFH then
      call(pFS, me)
    else
      set pFH to pFH - 1
    end if
  end if
  go(the frame)
end

on EventDone me
  set pFS to pNextFS
  set pNextFS to 0
end

on idle me
  set myMH to the mouseH
  set myMV to the mouseV
  set myRH to min(pCRS_R, max(pCRS_L, myMH))
  set myRV to min(pCRS_B, max(pCRS_T, myMV))
  if (myMH <> myRH) or (myMV <> myRV) then
    SetCursorPos(the stageLeft + myRH, the stageTop + myRV)
  end if
  set the locH of sprite 119 to the mouseH
  set the locV of sprite 119 to the mouseV
  updateStage()
end

on CP_Init me, wFile
  if not voidp(pTalkFile) then
    dsDelSound(pTalkFile)
    set pTalkFile to VOID
  end if
  set myPos to getPos(pCPD_NameList, wFile)
  if not myPos then
    alert("MyPos = ZERO")
    abort()
  end if
  set pTalkFile to dsNewSound(pPath_Audio_Voice & getAt(pCPD_FileList, myPos), 0)
  dsSetVolume(pTalkFile, pLevel_Audio_Voice)
  set pTalkFile_Flag to 1
  set pCP_Name_List to getAt(pCPD_CPNamesList, myPos)
  set pCP_NextName to getAt(pCP_Name_List, 1)
  set pCP_Time_List to getAt(pCPD_CPTimesList, myPos)
  set pCP_NextTime to integer(getAt(pCP_Time_List, 1))
  set pCP_Count to count(pCP_Name_List)
  set pCP_Index to 1
  set pCP_Frame to 1
  set pCP_Flag to 1
end

on CP_Passed me, wName
  set myCPList to value(wName)
  if listp(myCPList) then
    repeat with myProp in myCPList
      sendSprite(pAudioCueChannel, myProp)
    end repeat
  else
    set pFS to pNextFS
    set pNextFS to 0
  end if
end

on InitFrame me
  if getaProp(gAppSettings, #MNU_UL) = -1 then
    setaProp(gAppSettings, #MNU_UL, 0)
    sendSprite(pRCUL_Channel, #default)
    set pFS to #RCUL_Talk_Done
  else
    set pFS to #RCUL_WalkIn
  end if
end

on RCUL_WalkIn me
  sendSprite(pRCUL_Channel, #WalkIn)
  if getaProp(gAppSettings, #MNU_UL) = 1 then
    setaProp(gAppSettings, #MNU_UL, 0)
    set pNextFS to #RCUL_Talk1
  else
    set pNextFS to #RCUL_Talk_Done
  end if
  set pFS to 0
end

on RCUL_Talk1 me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "00RCUL01"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_Talk2
end

on RCUL_Talk2 me
  set myFile to "00RCUL02"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_Talk_Done
end

on RCUL_Talk_Done me
  repeat with myChannel in pBTN_NAV_Channels
    sendSprite(myChannel, #enable)
  end repeat
  set pFS to 0
end

on BTN_NAV me, wChannel
  repeat with myChannel in pBTN_NAV_Channels
    sendSprite(myChannel, #Disable)
  end repeat
  if not voidp(pTalkFile) then
    dsDelSound(pTalkFile)
    set pTalkFile to VOID
  end if
  sendSprite(pRCUL_Channel, #default)
  set pCP_Flag to 0
  set myIDX to getPos(pBTN_NAV_Channels, wChannel)
  if myIDX > 5 then
    if not voidp(gSND_MenuBTN) then
      dsDelSound(gSND_MenuBTN)
      set gSND_MenuBTN to VOID
    end if
    if myIDX = 6 then
      set gSND_MenuBTN to dsNewSound(pPath_Audio_SndFx & "BTN_STOP.wav", 0)
      set pFS to #GO_END
      set pFH to 4
    else
      if myIDX = 7 then
        set gSND_MenuBTN to dsNewSound(pPath_Audio_SndFx & "BTN_OPT.wav", 0)
        set pFS to #GO_OPT
        set pFH to 4
      end if
    end if
    dsSetVolume(gSND_MenuBTN, pLevel_Audio_Voice)
    dsPlay(gSND_MenuBTN)
  else
    if myIDX = 1 then
      set myFile to "MS1D_01"
    else
      if myIDX = 2 then
        set myFile to "MS2D_01"
      else
        if myIDX = 3 then
          set myFile to "MS3D_01"
        else
          if myIDX = 4 then
            set myFile to "MS4D_01"
          else
            if myIDX = 5 then
              set myFile to "MS5D_01"
            end if
          end if
        end if
      end if
    end if
    set pAudioCueChannel to pRCUL_Channel
    CP_Init(me, myFile)
    set pSelected_GameID to myIDX
    set pFS to 0
    set pNextFS to #RCUL_WalkOut
  end if
end

on RCUL_WalkOut me
  sendSprite(pRCUL_Channel, #WalkOut)
  set pFS to 0
  set pFH to 4
  set pNextFS to #RCUL_WalkOut_Done
end

on RCUL_WalkOut_Done me
  set pFS to #fadeOut
  set pFR to pVScale_Count
end

on BTN_ROLLOVER me, wSprite
  set myIDX to getPos(pBTN_NAV_Channels, wSprite)
  if myIDX = 1 then
    set myFile to "MS1R_0" & get(pRIU, #MS1R)
  else
    if myIDX = 2 then
      set myFile to "MS2R_0" & get(pRIU, #MS2R)
    else
      if myIDX = 3 then
        set myFile to "MS3R_0" & get(pRIU, #MS3R)
      else
        if myIDX = 4 then
          set myFile to "MS4R_0" & get(pRIU, #MS4R)
        else
          if myIDX = 5 then
            set myFile to "MS5R_0" & get(pRIU, #MS5R)
          else
            if myIDX = 6 then
              set myFile to "MSTOP_0" & get(pRIU, #MSTOP)
            else
              if myIDX = 7 then
                set myFile to "MOPT_0" & get(pRIU, #MOPT)
              end if
            end if
          end if
        end if
      end if
    end if
  end if
  set pAudioCueChannel to pRCUL_Channel
  CP_Init(me, myFile)
end

on BTN_ROLLOFF me, wSprite
  if not voidp(pTalkFile) then
    dsDelSound(pTalkFile)
    set pTalkFile to VOID
  end if
  sendSprite(pRCUL_Channel, #default)
  set pCP_Flag to 0
  set pFS to 0
  set pNextFS to 0
end

on GO_OPT me
  go("OPTIONS")
  set pFS to 0
end

on GO_END me
  dsClose()
  go("END")
  set pFS to 0
end

on addChannel me, wLabel, wChannel
  if wLabel = #BTN_NAV then
    add(pBTN_NAV_Channels, wChannel)
  else
    if wLabel = #RCUL then
      set pRCUL_Channel to wChannel
    end if
  end if
end

on fadeOut me
  if not pFR then
    go(1, getAt(["GM01", "GM02", "GM03", "GM04", "GM05"], pSelected_GameID))
    set pFS to 0
  else
    if pVScale_Index > 0 then
      set myVolume to getAt(pVScale_Music, pVScale_Index)
      dsSetVolume(gSND_MenuMusic, myVolume)
      set pVScale_Index to pVScale_Index - 1
    end if
    set pFR to pFR - 1
  end if
end

property pFS, pFH, pNextFS, pBTN_HLP_Channel, pPLV_BTN_Channels, pLastPLV_Channel, pBTN_SLD_Channels, pSND_ID_Voice, pSND_ID_SndFx, pSND_ID_Music, pIdleThreadList, pPath_Audio_Music, pPath_Audio_Voice, pPath_Audio_SndFx, pLevel_Audio_Music, pLevel_Audio_Voice, pLevel_Audio_SndFx, pSND_BTN_1, pSND_BTN_2, pRCUL_Channel, pAudioCueList, pAudioCueChannel, pTalkFile_Flag, pTalkFile, pCP_Flag, pCP_Frame, pCP_Index, pCP_Count, pCP_NextTime, pCP_NextName, pCP_Time_List, pCP_Name_List, pCPD_NameList, pCPD_FileList, pCPD_CPNamesList, pCPD_CPTimesList, pCRS_L, pCRS_T, pCRS_R, pCRS_B
global gCursor, gAppSettings, gSND_MenuBTN

on endSprite me
  setaProp(gAppSettings, #MNU_UL, -1)
end

on beginSprite me
  set pPath_Audio_Music to getaProp(gAppSettings, #MNU_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #MNU_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #MNU_PATH_SNDFX)
  set pLevel_Audio_Music to getaProp(gAppSettings, #VOLUME_MUSIC)
  set pLevel_Audio_Voice to getaProp(gAppSettings, #VOLUME_VOICE)
  set pLevel_Audio_SndFx to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pCRS_L to getaProp(gAppSettings, #CURSOR_LEFT)
  set pCRS_T to getaProp(gAppSettings, #CURSOR_TOP)
  set pCRS_R to getaProp(gAppSettings, #CURSOR_RIGHT)
  set pCRS_B to getaProp(gAppSettings, #CURSOR_BOTTOM)
  set pIdleThreadList to []
  set pBTN_SLD_Channels to []
  set pPLV_BTN_Channels to []
end

on InitFrame me
  repeat with myChannel in pBTN_SLD_Channels
    sendSprite(myChannel, #setSliderStep, 10)
    sendSprite(myChannel, #setSliderPos, 1)
  end repeat
  set myOnID to getaProp(gAppSettings, #PLAYER_LEVEL)
  sendSprite(BTN_HLP_Channel, #switch, 1)
  set i to 1
  repeat with myChannel in pPLV_BTN_Channels
    if i = myOnID then
      sendSprite(myChannel, #Disable)
      set pLastPLV_Channel to myChannel
    end if
    set i to i + 1
  end repeat
  sendSprite(pRCUL_Channel, #init)
end

on exitFrame me
  if pTalkFile_Flag = 1 then
    set pTalkFile_Flag to 0
    dsPlay(pTalkFile)
  end if
  if pCP_Flag then
    if pCP_Frame = pCP_NextTime then
      call(#CP_Passed, me, pCP_NextName)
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
  if count(pIdleThreadList) then
    call(#update, pIdleThreadList)
  end if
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
      sendSprite(pAudioCueChannel, getaProp(pAudioCueList, myProp))
    end repeat
  else
    set pFS to pNextFS
    set pNextFS to 0
  end if
end

on BTN_NAV me
  if not voidp(gSND_MenuBTN) then
    dsDelSound(gSND_MenuBTN)
    set gSND_MenuBTN to VOID
  end if
  set gSND_MenuBTN to dsNewSound(pPath_Audio_SndFx & "BTN_BACK.wav", 0)
  dsSetVolume(gSND_MenuBTN, pLevel_Audio_Voice)
  dsPlay(gSND_MenuBTN)
  set pFS to #GO_MNU
end

on GO_MNU me
  go("MENU")
  set pFS to 0
end

on BTN_Help me, wSwitch
  if not voidp(gSND_MenuBTN) then
    dsDelSound(gSND_MenuBTN)
    set gSND_MenuBTN to VOID
  end if
  if wSwitch = 1 then
    set gSND_MenuBTN to dsNewSound(pPath_Audio_Voice & "OPTHLP02.wav", 0)
  else
    if wSwitch = 2 then
      set gSND_MenuBTN to dsNewSound(pPath_Audio_Voice & "OPTHLP03.wav", 0)
    end if
  end if
  dsSetVolume(gSND_MenuBTN, pLevel_Audio_Voice)
  dsPlay(gSND_MenuBTN)
end

on BTN_NIVEAU me
end

on BTN_PLV me, wSprite
  set myID to getPos(pPLV_BTN_Channels, wSprite)
  sendSprite(pLastPLV_Channel, #enable)
  set pLastPLV_Channel to wSprite
  setaProp(gAppSettings, #PLAYER_LEVEL, myID)
  if not voidp(gSND_MenuBTN) then
    dsDelSound(gSND_MenuBTN)
    set gSND_MenuBTN to VOID
  end if
  set gSND_MenuBTN to dsNewSound(pPath_Audio_Voice & "OPTNVO0" & myID & ".wav", 0)
  dsSetVolume(gSND_MenuBTN, pLevel_Audio_Voice)
  dsPlay(gSND_MenuBTN)
end

on addChannel me, wLabel, wChannel
  if wLabel = #BTN_PLV then
    add(pPLV_BTN_Channels, wChannel)
  else
    if wLabel = #BTN_HLP then
      set pBTN_HLP_Channel to wChannel
    else
      if wLabel = #BTN_SLD then
        add(pBTN_SLD_Channels, wChannel)
      else
        if wLabel = #RCUL then
          set pRCUL_Channel to wChannel
        end if
      end if
    end if
  end if
end

on startIdleThreading me, wInstance
  add(pIdleThreadList, wInstance)
end

on stopIdleThreading me, wInstance
  deleteOne(pIdleThreadList, wInstance)
end

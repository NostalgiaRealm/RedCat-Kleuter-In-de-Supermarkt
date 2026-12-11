property pHelpText, pEC_Channel, pFS, pNextFS, pFH, pFR, pPlayerLevel, pAudioCueList, pAudioCueChannel, pBTN_Stop_Channel, pRCUL_Channel, pKAS_Channel, pBTN_Channels, pClick, pClickResult, pLBD_Channel, pLBD_MemList, pLBD_ValList, pLBD_IndexList, pLBD_Index, pLBD_Count, pVlek_Channels, pKasKey_Channels, pLBD_Num, pBLN_Free_Channels, pBLN_Busy_Channels, pGridBLN_List, pGridBLN_Index, pRIU, pDSound, pTalkFile, pTalkFile_Flag, pSND_LBNW, pPath_Audio_Voice, pPath_Audio_Music, pPath_Audio_SndFx, pLevel_Audio_Voice, pLevel_Audio_Music, pLevel_Audio_SndFx, pCP_Name_List, pCP_Time_List, pCP_Count, pCP_Index, pCP_Frame, pCP_Flag, pCP_NextName, pCP_NextTime, pCPD_NameList, pCPD_FileList, pCPD_CPNamesList, pCPD_CPTimesList, pSND_Zoom, pSCLT_Channels, pSCLT_Index, pSND_WIN, pSND_LOOSE, pSND_KSKNB, pSND_BTN_BACK, pBLN_Index, pVScale_Music, pVScale_Count, pVScale_Index, pCRS_L, pCRS_T, pCRS_R, pCRS_B
global gAppSettings

on endSprite me
  set pRIU to VOID
  dsClose()
end

on beginSprite me
  set pPlayerLevel to getaProp(gAppSettings, #PLAYER_LEVEL)
  set pHelpText to getaProp(gAppSettings, #HELP)
  set pPath_Audio_Music to getaProp(gAppSettings, #FE03_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #FE03_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #FE03_PATH_SNDFX)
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
  dsOpen()
  set myFile to getaProp(gAppSettings, #FE03_FILE_MUSIC)
  set pDSound to dsNewSound(pPath_Audio_Music & myFile, 0)
  dsSetVolume(pDSound, pLevel_Audio_Music)
  dsSetLoop(pDSound, 1)
  dsPlay(pDSound)
  set pSND_WIN to dsNewSound(pPath_Audio_SndFx & "WIN.wav", 0)
  dsSetVolume(pSND_WIN, pLevel_Audio_SndFx)
  set pSND_LOOSE to dsNewSound(pPath_Audio_SndFx & "LOOSE.wav", 0)
  dsSetVolume(pSND_LOOSE, pLevel_Audio_SndFx)
  set pSND_KSKNB to dsNewSound(pPath_Audio_SndFx & "KSKNB_01.wav", 0)
  dsSetVolume(pSND_KSKNB, pLevel_Audio_SndFx)
  set pSND_Zoom to dsNewSound(pPath_Audio_SndFx & "Zoom.wav", 0)
  dsSetLoop(pSND_Zoom, 1)
  dsSetVolume(pSND_Zoom, pLevel_Audio_SndFx)
  set pSND_BTN_BACK to dsNewSound(pPath_Audio_SndFx & "BTN_BACK.wav", 0)
  dsSetVolume(pSND_BTN_BACK, pLevel_Audio_SndFx)
  set pRIU to new(script "RandomIndexUnit")
  add(pRIU, #KS_GD_RC, 8)
  add(pRIU, #KS_FT_RC, 8)
  add(pRIU, #KS_LT_RC, 4)
  add(pRIU, #KS_RA_RC, 4)
  set pVlek_Channels to []
  set pKasKey_Channels to []
  set pBLN_Free_Channels to []
  set pBLN_Busy_Channels to []
  set pGridBLN_List to []
  set pSCLT_Channels to []
  set pSCLT_Index to 1
  set pBTN_Channels to []
  set pBLN_Index to 1
  set myREFMEM to the memberNum of member ("MIDX_FE03_CNT" & pPlayerLevel & "_" & random(1))
  set myC to 6
  set pLBD_MemList to []
  repeat with i = 1 to myC
    add(pLBD_MemList, i)
  end repeat
  set pLBD_MemList to pLBD_MemList + myREFMEM
  set pLBD_Count to count(pLBD_MemList)
  set pLBD_Index to pLBD_Count
  set pLBD_IndexList to []
  repeat with i = 1 to pLBD_Count
    add(pLBD_IndexList, i)
  end repeat
  set pFS to 0
  set pFH to 0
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

on InitFrame me
  sendSprite(pRCUL_Channel, #setBTN_Channel, pBTN_Stop_Channel)
  sendSprite(pRCUL_Channel, #init, pKAS_Channel, pBTN_Stop_Channel)
  sendSprite(pKAS_Channel, #display, pPlayerLevel)
  sendSprite(pLBD_Channel, #setMem, getAt(pLBD_MemList, random(pLBD_Count)))
  sendSprite(pLBD_Channel, #display)
  set pFS to #RCUL_WalkIn
  set pFH to 0
end

on RCUL_WalkIn me
  sendSprite(pRCUL_Channel, #WalkIn)
  set pFS to 0
  set pFH to 0
  set pNextFS to #RCUL_WalkIn_Done
end

on RCUL_WalkIn_Done me
  if not pHelpText then
    set pFS to #RCUL_ULOFF
  else
    set pFS to #RCUL_UL1
  end if
  set pFH to 0
end

on RCUL_ULOFF me
  set pAudioCueChannel to pRCUL_Channel
  if pPlayerLevel > 1 then
    set myFile to getAt(["03RCULS1", "03RCULS2"], random(2))
  else
    set myFile to "03RCULS3"
  end if
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 0
  set pNextFS to #RCUL_END
end

on RCUL_UL1 me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "03RCUL01"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_UL2
end

on RCUL_UL2 me
  if pPlayerLevel > 1 then
    set myFile to "03RCUL03"
  else
    set myFile to "03RCUL02"
  end if
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_UL3
end

on RCUL_UL3 me
  set myFile to "03RCUL04"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_UL4
end

on RCUL_UL4 me
  set myFile to "03RCUL05"
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 0
  set pNextFS to #RCUL_END
end

on RCUL_END me
  sendSprite(pRCUL_Channel, #setDefault)
  sendSprite(pLBD_Channel, #Plof, 1)
  set pFS to 0
  set pNextFS to #StartGame
end

on StartGame me
  dsPlay(pSND_Zoom)
  repeat with myChannel in pVlek_Channels
    sendSprite(myChannel, #Start)
  end repeat
  set pFS to #LBD_New
  set pFH to 0
end

on LBD_New me
  if pLBD_Index = pLBD_Count then
    set pLBD_IndexList to ShuffleList(pLBD_IndexList)
    set pLBD_Index to 1
  else
    set pLBD_Index to pLBD_Index + 1
  end if
  set myIndex to getAt(pLBD_IndexList, pLBD_Index)
  set pLBD_Num to value(char 2 of (the name of member getAt(pLBD_MemList, myIndex)))
  sendSprite(pLBD_Channel, #setMem, getAt(pLBD_MemList, myIndex))
  sendSprite(pLBD_Channel, #roll)
  set pFS to 0
  set pFH to 0
  set pNextFS to #LBD_TimesUp
end

on enable_Kassa me
  repeat with myChannel in pKasKey_Channels
    sendSprite(myChannel, #enable)
  end repeat
end

on LBD_TimesUp me
  repeat with myChannel in pKasKey_Channels
    sendSprite(myChannel, #Disable)
  end repeat
  sendSprite(pLBD_Channel, #Plof, 1)
  set pFS to 0
  set pFH to 6
  set pNextFS to #LBD_TimesUp_Done
end

on LBD_TimesUp_Done me
  dsPlay(pSND_LOOSE)
  set pFS to #RCLB_Talk_ToLate
end

on RCLB_Talk_ToLate me
  set myIDX to get(pRIU, #KS_LT_RC)
  set myFile to "03RCLT0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 0
  set pNextFS to #LBD_New
end

on KasKey_Select me, wSprite
  repeat with myChannel in pKasKey_Channels
    sendSprite(myChannel, #Disable)
  end repeat
  set pClick to getPos(pKasKey_Channels, wSprite)
  if pClick = pLBD_Num then
    set pClickResult to 1
    sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #startflash)
  else
    set pClickResult to 0
  end if
  dsPlay(pSND_KSKNB)
  set pFS to #KasKey_Release
  set pFH to 1
end

on KasKey_Release me
  set myChannel to getAt(pKasKey_Channels, pClick)
  sendSprite(myChannel, #reset)
  if pClickResult then
    sendSprite(getAt(pBLN_Free_Channels, pBLN_Index), #blowUp, the loc of sprite pLBD_Channel, pLBD_Num, getAt(pGridBLN_List, pBLN_Index))
    set pBLN_Index to pBLN_Index + 1
    set pFH to 6
    sendSprite(pLBD_Channel, #Plof, 0)
  else
    set pFH to 0
    sendSprite(pLBD_Channel, #Plof, 1)
  end if
  set pFS to 0
  set pNextFS to #SNDFX_WINLOOSE
end

on SNDFX_WINLOOSE me
  if not pClickResult then
    dsPlay(pSND_LOOSE)
    set pFS to #RCLB_TalkWrong
  else
    dsPlay(pSND_WIN)
    set pFS to #RCLB_TalkRight1
  end if
  set pFH to 2
end

on RCLB_TalkRight1 me
  set myIDX to get(pRIU, #KS_GD_RC)
  set myFile to "03RCGD0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 1
  set pNextFS to #RCLB_TalkRight2
end

on RCLB_TalkRight2 me
  if pPlayerLevel = 1 then
    set myFile to "03RCR10" & pClick
    set pNextFS to #RCLB_TalkRight_Done
  else
    set myIDX to get(pRIU, #KS_RA_RC)
    if pClick = 1 then
      set myFile to "03RCR101"
      set pNextFS to #RCLB_TalkRight_Done
    else
      set myFile to getAt(["03RCR201", "03RCR202", "03RCR203", "03RCR205"], myIDX)
      set pNextFS to #RCLB_TalkRight3
    end if
  end if
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 1
end

on RCLB_TalkRight3 me
  set myFile to "RCTL0" & pClick & "A"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCLB_TalkRight_Done
end

on RCLB_TalkWrong me
  set myIDX to get(pRIU, #KS_FT_RC)
  set myFile to "03RCFT0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 0
  set pNextFS to #RCLB_TalkWrong_Done
end

on RCLB_TalkRight_Done me
  sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #stopFlash)
  set pSCLT_Index to pSCLT_Index + 1
  if pSCLT_Index > count(pSCLT_Channels) then
    set pFS to 0
    if not voidp(pSND_Zoom) then
      dsStop(pSND_Zoom)
      set pSND_Zoom to VOID
    end if
    repeat with myChannel in pVlek_Channels
      sendSprite(myChannel, #stop)
    end repeat
    HOERA_INIT(me)
  else
    set pFS to #LBD_New
  end if
end

on RCLB_TalkWrong_Done me
  set pFS to #LBD_New
end

on HOERA_INIT me
  sendSprite(pRCUL_Channel, #WalkOut)
  set pFS to 0
  set pNextFS to #HOERA_INIT2
end

on HOERA_INIT2 me
  sendSprite(pEC_Channel, #WalkIn)
  set pFS to 0
  set pNextFS to #HOERA_2
end

on HOERA_2 me
  set pAudioCueChannel to pEC_Channel
  set myFile to "GOVER_01"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #HOERA_3
end

on HOERA_3 me
  sendSprite(pEC_Channel, #WalkOut)
  set pFS to 0
  set pNextFS to #HOERA_4
end

on HOERA_4 me
  set pFS to #GO_MENU
end

on BTN_BACK me
  if not voidp(pTalkFile) then
    dsDelSound(pTalkFile)
  end if
  set pTalkFile to VOID
  set pTalkFile_Flag to 0
  set pCP_Flag to 0
  dsPlay(pSND_BTN_BACK)
  sendSprite(pRCUL_Channel, #halt)
  sendSprite(pLBD_Channel, #halt)
  sendSprite(pEC_Channel, #halt)
  if not voidp(pSND_Zoom) then
    dsStop(pSND_Zoom)
    set pSND_Zoom to VOID
  end if
  repeat with myChannel in pVlek_Channels
    sendSprite(myChannel, #stop)
  end repeat
  repeat with myChannel in pSCLT_Channels
    sendSprite(myChannel, #halt)
  end repeat
  repeat with myChannel in pBLN_Free_Channels
    sendSprite(myChannel, #halt)
  end repeat
  set pFS to #GO_MENU
  set pFH to 4
  set pNextFS to 0
end

on GO_MENU me
  set pFS to #fadeOut
  set pFR to pVScale_Count
end

on fadeOut me
  if not pFR then
    go(1, "MENU")
    set pFS to 0
  else
    if pVScale_Index > 0 then
      set myVolume to getAt(pVScale_Music, pVScale_Index)
      dsSetVolume(pDSound, myVolume)
      set pVScale_Index to pVScale_Index - 1
    end if
    set pFR to pFR - 1
  end if
end

on addChannel me, wLabel, wChannel
  if wLabel = #LBD then
    set pLBD_Channel to wChannel
  else
    if wLabel = #RCUL then
      set pRCUL_Channel to wChannel
    else
      if wLabel = #BTN_BACK then
        set pBTN_Stop_Channel to wChannel
      else
        if wLabel = #Kassa then
          set pKAS_Channel to wChannel
        else
          if wLabel = #VLEK then
            add(pVlek_Channels, wChannel)
          else
            if wLabel = #KasKey then
              add(pKasKey_Channels, wChannel)
            else
              if wLabel = #BLN then
                add(pBLN_Free_Channels, wChannel)
              else
                if wLabel = #BTN then
                  add(pBTN_Channels, wChannel)
                else
                  if wLabel = #SCLT then
                    add(pSCLT_Channels, wChannel)
                  else
                    if wLabel = #EC then
                      set pEC_Channel to wChannel
                    end if
                  end if
                end if
              end if
            end if
          end if
        end if
      end if
    end if
  end if
end

on addGrid_BLN me, wLoc
  add(pGridBLN_List, wLoc)
end

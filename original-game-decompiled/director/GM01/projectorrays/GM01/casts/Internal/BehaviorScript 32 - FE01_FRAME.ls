property pFS, pNextFS, pFH, pFR, pHelpText, pEC_Channel, pPlayerLevel, pKaasPlayChannels, pKaasChannels, pHotSpotChannels, pHotSpotFocusList, pHotSpotPlayList, pKaasCount, pPairList, pPickList, pLastChannel, pSelectChannel1, pSelectChannel2, pSelectIndex1, pSelectIndex2, pSelectionNum, pHoldCount, pSelectionResult, pSND_KaasShow, pCuePointList, pEF_NextStatus, pBChar_Channels, pBChar_Channel1, pBMond_Channel, pBOog_Channel, pBCONT_Channel, pBTN_Stop_Channel, pAudioCueList, pAudioCueChannel, pRCUL_Channel, pBTN_Channels, pRIU, pBC_Channel, pBC_Cont_Channel, pBC_Type, pDSound, pCPD_NameList, pCPD_FileList, pCPD_CPNamesList, pCPD_CPTimesList, pCP_Name_List, pCP_Time_List, pCP_Count, pCP_Index, pCP_Frame, pCP_Flag, pCP_NextName, pCP_NextTime, pTalkFile, pTalkFile_Flag, pFixed_B_Type, pFixed_PairPos, pPath_Audio_Voice, pPath_Audio_Music, pPath_Audio_SndFx, pLevel_Audio_Voice, pLevel_Audio_Music, pLevel_Audio_SndFx, pSCLT_Channels, pSCLT_Index, pSND_WIN, pSND_LOOSE, pSND_BTN_BACK, pBC_SND_SUFFIX, pCRS_L, pCRS_T, pCRS_R, pCRS_B, pVScale_Music, pVScale_Count, pVScale_Index
global gCursor, gAppSettings

on endSprite me
  set pRIU to VOID
  dsClose()
end

on beginSprite me
  set pCRS_Left to 0
  set pCRS_Right to 640
  set pCRS_Top to 0
  set pCRS_Bottom to 480
  set pPlayerLevel to getaProp(gAppSettings, #PLAYER_LEVEL)
  set pHelpText to getaProp(gAppSettings, #HELP)
  set pFixed_B_Type to getaProp(gAppSettings, #FE01_FIXED_B_TYPE)
  set pFixed_PairPos to getaProp(gAppSettings, #FE01_FIXED_PAIRPOS)
  set pPath_Audio_Music to getaProp(gAppSettings, #FE01_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #FE01_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #FE01_PATH_SNDFX)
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
  set myFile to getaProp(gAppSettings, #FE01_FILE_MUSIC)
  set pDSound to dsNewSound(pPath_Audio_Music & myFile, 0)
  dsSetVolume(pDSound, pLevel_Audio_Music)
  dsSetLoop(pDSound, 1)
  dsPlay(pDSound)
  set pSND_WIN to dsNewSound(pPath_Audio_SndFx & "WIN.wav", 0)
  dsSetVolume(pSND_WIN, pLevel_Audio_SndFx)
  set pSND_LOOSE to dsNewSound(pPath_Audio_SndFx & "LOOSE.wav", 0)
  dsSetVolume(pSND_LOOSE, pLevel_Audio_SndFx)
  set pSND_BTN_BACK to dsNewSound(pPath_Audio_SndFx & "BTN_BACK.wav", 0)
  dsSetVolume(pSND_BTN_BACK, pLevel_Audio_SndFx)
  set pRIU to new(script "RandomIndexUnit")
  add(pRIU, #RC_GD, 5)
  add(pRIU, #RC_FT, 7)
  add(pRIU, #BC_Type, 4)
  set pKaasChannels to []
  set pHotSpotChannels to []
  set pHotSpotFocusList to []
  set pBTN_Channels to []
  set pKaasCount to 0
  set pPairList to []
  set pPickList to []
  set pBChar_Channels to [85, 92, 93, 94]
  set pBChar_Channel1 to 85
  set pBCONT_Channel to 86
  set pBOog_Channel to 94
  set pBMond_Channel to 93
  set pSCLT_Channels to []
  set pSCLT_Index to 1
  if pPlayerLevel = 1 then
    set pBC_SND_SUFFIX to ["07", "08", "09", "10", "11", "12"]
  else
    if pPlayerLevel = 2 then
      set pBC_SND_SUFFIX to ["08", "09", "11", "12", "14", "15"]
    else
      if pPlayerLevel = 3 then
        set pBC_SND_SUFFIX to ["01", "02", "03", "04", "05", "06"]
      end if
    end if
  end if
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
  sendSprite(pRCUL_Channel, #setBTN_Channel, pBTN_Stop_Channel)
  set pKaasCount to count(pKaasChannels)
  sendSprite(pBC_Cont_Channel, #setData, pPlayerLevel)
  initGame(me)
end

on initGame me
  set pKaasPlayChannels to duplicate(pKaasChannels)
  set pSelectionResult to 0
  set pSelectChannel1 to VOID
  set pSelectChannel2 to VOID
  set myRC to pKaasCount / 2
  set pPairList to []
  repeat with i = 1 to myRC
    add(pPairList, i)
    add(pPairList, i)
  end repeat
  if not pFixed_PairPos then
    repeat with i = 1 to myRC
      addAt(pPairList, random(i), i)
    end repeat
    repeat with i = 1 to myRC
      addAt(pPairList, random(i), i)
    end repeat
  end if
  set i to 1
  repeat with mySprite in pKaasChannels
    sendSprite(mySprite, #reset, pPlayerLevel, getAt(pPairList, i))
    set i to i + 1
  end repeat
  repeat with myChannel in pKaasChannels
    sendSprite(myChannel, #place)
  end repeat
  set pFS to #RCUL_WalkIn
end

on RCUL_WalkIn me
  sendSprite(pRCUL_Channel, #WalkIn)
  set pFS to 0
  if pHelpText = 1 then
    set pNextFS to #RCUL_Talk1
  else
    if pHelpText = 0 then
      set pNextFS to #RCUL_OFF
    end if
  end if
end

on RCUL_OFF me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "01RCULSH"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #Game_Play
end

on RCUL_Talk1 me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "01RCUL01"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_Talk2
end

on RCUL_Talk2 me
  set myFile to "01RCUL02"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_CheeseTurnIn
end

on RCUL_CheeseTurnIn me
  sendSprite(26, #show)
  sendSprite(26, #callBackOn)
  set pFS to 0
  set pNextFS to #RCUL_Talk3
end

on RCUL_Talk3 me
  if pPlayerLevel = 3 then
    set myFile to "01RCUL04"
  else
    set myFile to "01RCUL03"
  end if
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_CheeseTurnBack
end

on RCUL_CheeseTurnBack me
  sendSprite(26, #hide)
  sendSprite(26, #callBackOn)
  set pFS to 0
  set pNextFS to #RCUL_Talk4
end

on RCUL_Talk4 me
  set myFile to "RCULSTOP"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_Talk5
end

on RCUL_Talk5 me
  set myFile to "01RCUL06"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #Game_Play
end

on Game_Play me
  repeat with myChannel in pKaasPlayChannels
    sendSprite(myChannel, #enable)
  end repeat
  set pFS to 0
end

on SelectCheese me, wChannel
  if not pSelectChannel1 then
    set pSelectChannel1 to wChannel
    sendSprite(wChannel, #show)
  else
    repeat with myChannel in pKaasPlayChannels
      sendSprite(myChannel, #Disable)
    end repeat
    set pSelectChannel2 to wChannel
    sendSprite(wChannel, #show)
    sendSprite(wChannel, #callBackOn)
    set myIndex1 to getPos(pKaasChannels, pSelectChannel1)
    set myIndex2 to getPos(pKaasChannels, pSelectChannel2)
    set pSelectionResult to getAt(pPairList, myIndex1) = getAt(pPairList, myIndex2)
    if pSelectionResult then
      sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #startflash)
      set pSelectionNum to getAt(pPairList, myIndex1)
    end if
    set pNextFS to #ShowBothCheese_Done
  end if
end

on HideCheese1 me
  if pSelectionResult then
    sendSprite(pSelectChannel1, #remove)
  else
    sendSprite(pSelectChannel1, #hide)
  end if
  set pFS to 0
  set pNextFS to #HideCheese2
end

on HideCheese2 me
  set pFS to 0
  if pSelectionResult then
    sendSprite(pSelectChannel2, #remove)
    set pNextFS to #SelectRight_Done
  else
    sendSprite(pSelectChannel2, #hide)
    set pNextFS to #SelectWrong_Done
  end if
end

on ShowBothCheese_Done
  if pSelectionResult then
    dsPlay(pSND_WIN)
    set pFS to #RC_Talk_Right
  else
    dsPlay(pSND_LOOSE)
    set pFS to #RC_Talk_Wrong
  end if
  set pFH to 2
end

on RC_Talk_Right me
  set myIDX to get(pRIU, #RC_GD)
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "01RCGD0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #BC_WalkIn
end

on RC_Talk_Wrong me
  set myIDX to get(pRIU, #RC_FT)
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "01RCFT0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #HideCheese1
end

on SelectWrong_Done me
  set pSelectChannel1 to 0
  set pSelectChannel2 to 0
  repeat with myChannel in pKaasPlayChannels
    sendSprite(myChannel, #enable)
  end repeat
  set pFS to 0
end

on SelectRight_Done me
  sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #stopFlash)
  deleteOne(pKaasPlayChannels, pSelectChannel1)
  deleteOne(pKaasPlayChannels, pSelectChannel2)
  set pSelectChannel1 to 0
  set pSelectChannel2 to 0
  set pFS to 0
  if count(pKaasPlayChannels) = 0 then
    HOERA_INIT(me)
  else
    set pSCLT_Index to pSCLT_Index + 1
    repeat with myChannel in pKaasPlayChannels
      sendSprite(myChannel, #enable)
    end repeat
  end if
end

on BC_WalkIn me
  if not pFixed_B_Type then
    set pBC_Type to get(pRIU, #BC_Type)
  else
    set pBC_Type to pFixed_B_Type
  end if
  sendSprite(pBC_Channel, #setData, pBC_Type)
  sendSprite(pBC_Channel, #WalkIn)
  set pFS to 0
  set pNextFS to #BC_Talk
end

on BC_Talk me
  if pBC_Type < 3 then
    set myChar to #BR
  else
    set myChar to #MX
  end if
  sendSprite(pBC_Channel + 1, #setLoc, the loc of sprite pBC_Channel)
  sendSprite(pBC_Channel + 1, #setAnim, pSelectionNum)
  set mySND_REF to getAt(pBC_SND_SUFFIX, pSelectionNum)
  set pAudioCueChannel to pBC_Channel
  set myFile to "01" & myChar & "WB" & mySND_REF
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #BC_WalkOut
end

on BC_WalkOut me
  sendSprite(pBC_Channel, #WalkOut)
  set pFS to 0
  set pNextFS to #HideCheese1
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
  sendSprite(pBC_Channel, #halt)
  repeat with myChannel in pKaasChannels
    sendSprite(myChannel, #halt)
  end repeat
  sendSprite(pEC_Channel, #halt)
  repeat with myChannel in pSCLT_Channels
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

on HOERA_INIT me
  sendSprite(pRCUL_Channel, #WalkOut)
  set pFS to 0
  set pFH to 0
  set pNextFS to #HOERA_INIT2
end

on HOERA_INIT2 me
  sendSprite(pEC_Channel, #WalkIn)
  set pFS to 0
  set pFH to 0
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

on addChannel me, wLabel, wChannel
  if wLabel = #BTN_BACK then
    set pBTN_Stop_Channel to wChannel
  else
    if wLabel = #Kaas then
      add(pKaasChannels, wChannel)
    else
      if wLabel = #RCUL then
        set pRCUL_Channel to wChannel
      else
        if wLabel = #BC then
          set pBC_Channel to wChannel
        else
          if wLabel = #CONT then
            set pBC_Cont_Channel to wChannel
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
end

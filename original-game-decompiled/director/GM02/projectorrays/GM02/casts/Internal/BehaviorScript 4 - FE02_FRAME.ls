property pHelpText, pFS, pNextFS, pFH, pFR, pPlayerLevel, pEC_Channel, pAudioCueList, pAudioCueChannel, pSND_FLWN, pSND_FLLS, pBTN_Channels, pLB_Channel, pBC_Channel, pBC_Type, pRCUL_Channel, pFC_Channels, pFlesCharInGameChannels, pFlesCharInGameCharacters, pFL_Channels, pFlesInGameChannels, pBCONT_Channel, pFCMOND_Channels, pWordDataList, pWordCount, pWordIndex, pWordIndexList, pLettersInWordList, pLettersNotInWordList, pLettersInGameList, pClick, pClickChannel, pClickLetter, pBC_SREF, pBC_GREF, pClickCharChannel, pClickCharType, pWord, pSpelCount, pSpelIndex, pAudioCode, pCP_Name_List, pCP_Time_List, pCP_Count, pCP_Index, pCP_Frame, pCP_Flag, pCP_NextName, pCP_NextTime, pRIU, pDSound, pTalkFile, pTalkFile_Flag, pSND_LBNW, pPath_Audio_Voice, pPath_Audio_Music, pPath_Audio_SndFx, pLevel_Audio_Voice, pLevel_Audio_Music, pLevel_Audio_SndFx, pCPD_NameList, pCPD_FileList, pCPD_CPNamesList, pCPD_CPTimesList, pFixed_WLST, pFixed_BC_Type, pSCLT_Channels, pSCLT_Index, pSND_WIN, pSND_LOOSE, pSND_BTN_BACK, pBTN_BACK_Channel, pGM2_WL_IDX, pVScale_Music, pVScale_Count, pVScale_Index, pCRS_L, pCRS_T, pCRS_R, pCRS_B
global gAppSettings

on endSprite me
  set pRIU to VOID
  dsClose()
end

on beginSprite me
  set pPlayerLevel to getaProp(gAppSettings, #PLAYER_LEVEL)
  set pHelpText to getaProp(gAppSettings, #HELP)
  if not pHelpText then
    set pHelpText to 2
  end if
  set pFixed_BC_Type to getaProp(gAppSettings, #FE02_FIXED_BC_TYPE)
  set pFixed_WLST to getaProp(gAppSettings, #FE02_FIXED_WLST)
  set pPath_Audio_Music to getaProp(gAppSettings, #FE02_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #FE02_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #FE02_PATH_SNDFX)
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
  set pCP_Flag to 0
  dsOpen()
  set myFile to getaProp(gAppSettings, #FE02_FILE_MUSIC)
  set pDSound to dsNewSound(pPath_Audio_Music & myFile, 0)
  dsSetVolume(pDSound, pLevel_Audio_Music)
  dsSetLoop(pDSound, 1)
  dsPlay(pDSound)
  set pSND_LBNW to dsNewSound(pPath_Audio_SndFx & "LBNW.wav", 0)
  dsSetVolume(pSND_LBNW, pLevel_Audio_SndFx)
  set pSND_WIN to dsNewSound(pPath_Audio_SndFx & "WIN.wav", 0)
  dsSetVolume(pSND_WIN, pLevel_Audio_SndFx)
  set pSND_LOOSE to dsNewSound(pPath_Audio_SndFx & "LOOSE.wav", 0)
  dsSetVolume(pSND_LOOSE, pLevel_Audio_SndFx)
  set pSND_BTN_BACK to dsNewSound(pPath_Audio_SndFx & "BTN_BACK.wav", 0)
  dsSetVolume(pSND_BTN_BACK, pLevel_Audio_SndFx)
  set pRIU to new(script "RandomIndexUnit")
  add(pRIU, #FC_GD_RC, 5)
  add(pRIU, #FC_FT_RC, 6)
  add(pRIU, #FC_WC_RC, 1)
  add(pRIU, #FC_GD_MX, 5)
  add(pRIU, #FC_FT_MX, 6)
  add(pRIU, #FC_WC_MX, 1)
  add(pRIU, #FC_GD_BR, 5)
  add(pRIU, #FC_FT_BR, 6)
  add(pRIU, #FC_WC_BR, 1)
  add(pRIU, #BC_SZ_RC, 5)
  add(pRIU, #BC_SZ_MX, 5)
  add(pRIU, #BC_SZ_BR, 5)
  add(pRIU, #BC_Type, 3)
  set pWordDataList to getWordDataList(pPlayerLevel)
  set pWordCount to count(pWordDataList)
  if pPlayerLevel = 1 then
    set pGM2_WL_IDX to getaProp(gAppSettings, #GM2_WL_IDX_L1)
  else
    if pPlayerLevel = 2 then
      set pGM2_WL_IDX to getaProp(gAppSettings, #GM2_WL_IDX_L2)
    else
      if pPlayerLevel = 3 then
        set pGM2_WL_IDX to getaProp(gAppSettings, #GM2_WL_IDX_L3)
      end if
    end if
  end if
  if not voidp(pGM2_WL_IDX) then
    set pWordIndex to getAt(pGM2_WL_IDX, 1)
  else
    set pWordIndex to 0
  end if
  if not pWordIndex then
    set pGM2_WL_IDX to []
    set pWordIndex to 1
    set pWordIndexList to []
    repeat with i = 1 to pWordCount
      add(pWordIndexList, i)
    end repeat
    if not pFixed_WLST then
      set pWordIndexList to ShuffleList(pWordIndexList)
    end if
  else
    set pWordIndexList to getAt(pGM2_WL_IDX, 2)
  end if
  set pFC_Channels to []
  set pFL_Channels to []
  set pFCMOND_Channels to []
  set pBTN_Channels to []
  set pSCLT_Channels to []
  set pSCLT_Index to 1
  set pLettersInWordList to []
  set pLettersNotInWordList to []
  set pLettersInGameList to []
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
  if pFS <> 0 then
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
  sendSprite(pRCUL_Channel, #setBTN_Channel, pBTN_BACK_Channel)
  sendSprite(pBC_Channel, #setLB_Channel, pLB_Channel)
  set pFS to #LB_NewWord
end

on LB_NewWord me
  set myIndex to getAt(pWordIndexList, pWordIndex)
  set myWordData to getAt(pWordDataList, myIndex)
  set pWord to getaProp(myWordData, #W)
  set pBC_SREF to getaProp(myWordData, #T)
  set pBC_GREF to the memberNum of member ("BI_" & pWord)
  if pWordIndex = pWordCount then
    if not pFixed_WLST then
      set pWordIndexList to ShuffleList(pWordIndexList)
    end if
    set myTempIDX to getAt(pWordIndexList, 1)
    if myTempIDX = myIndex then
      deleteAt(pWordIndexList, 1)
      add(pWordIndexList, myTempIDX)
    end if
    set pWordIndex to 1
  else
    set pWordIndex to pWordIndex + 1
  end if
  set pLettersInWordList to getLetterList(pWord)
  set pLettersNotInWordList to getLetterListNotInWord(pLettersInWordList)
  sendSprite(pLB_Channel, #setWord, pLettersInWordList)
  sendSprite(pLB_Channel, #display)
  set pFS to 0
  set pNextFS to #LB_NewWordDone
end

on LB_NewWordDone me
  set pFS to #FC_GoIn
  set pFH to 12
end

on FC_GoIn me
  if pHelpText > 0 then
    set pFlesCharInGameCharacters to getAt([[#BR, #MX], [#MX, #BR]], random(2))
    set pFlesCharInGameChannels to duplicate(pFC_Channels)
    deleteAt(pFlesCharInGameChannels, 1)
  else
    set pFlesCharInGameCharacters to getAt([[#BR, #RC, #MX], [#MX, #BR, #RC], [#RC, #MX, #BR]], random(3))
    deleteAt(pFlesCharInGameCharacters, random(count(pFlesCharInGameCharacters)))
    set pFlesCharInGameChannels to duplicate(pFC_Channels)
    deleteAt(pFlesCharInGameChannels, random(count(pFlesCharInGameChannels)))
  end if
  set pLettersInWordList to ShuffleList(pLettersInWordList)
  set myC to count(pLettersInWordList)
  set pLettersNotInWordList to ShuffleList(pLettersNotInWordList)
  set pLettersInGameList to []
  if pPlayerLevel = 1 then
    add(pLettersInGameList, getAt(pLettersInWordList, min(1, myC)))
    add(pLettersInGameList, getAt(pLettersInWordList, min(2, myC)))
    add(pLettersInGameList, getAt(pLettersInWordList, min(3, myC)))
    add(pLettersInGameList, getAt(pLettersNotInWordList, 1))
  else
    if pPlayerLevel = 2 then
      add(pLettersInGameList, getAt(pLettersInWordList, 1))
      add(pLettersInGameList, getAt(pLettersInWordList, min(2, myC)))
      add(pLettersInGameList, getAt(pLettersNotInWordList, 1))
      add(pLettersInGameList, getAt(pLettersNotInWordList, 2))
    else
      add(pLettersInGameList, getAt(pLettersInWordList, 1))
      add(pLettersInGameList, getAt(pLettersNotInWordList, 1))
      add(pLettersInGameList, getAt(pLettersNotInWordList, 2))
      add(pLettersInGameList, getAt(pLettersNotInWordList, 3))
    end if
  end if
  set pLettersInGameList to ShuffleList(pLettersInGameList)
  set pFlesInGameChannels to []
  set myChannel to getAt(pFlesCharInGameChannels, 1)
  add(pFlesInGameChannels, myChannel + 3)
  add(pFlesInGameChannels, myChannel + 4)
  sendSprite(myChannel, #setData, getAt(pFlesCharInGameCharacters, 1))
  sendSprite(myChannel + 3, #setData, getAt(pLettersInGameList, 1))
  sendSprite(myChannel + 4, #setData, getAt(pLettersInGameList, 2))
  sendSprite(myChannel, #GoIn)
  sendSprite(myChannel, #setSound)
  set myChannel to getAt(pFlesCharInGameChannels, 2)
  add(pFlesInGameChannels, myChannel + 3)
  add(pFlesInGameChannels, myChannel + 4)
  sendSprite(myChannel, #setData, getAt(pFlesCharInGameCharacters, 2))
  sendSprite(myChannel + 3, #setData, getAt(pLettersInGameList, 3))
  sendSprite(myChannel + 4, #setData, getAt(pLettersInGameList, 4))
  sendSprite(myChannel, #GoIn)
  sendSprite(myChannel, #setCallBack)
  set pFS to 0
  set pNextFS to #FC_GoIn_Done
end

on FC_GoIn_Done me
  repeat with myChannel in pFlesInGameChannels
    sendSprite(myChannel, #display)
    if not pHelpText then
      sendSprite(myChannel, #enable)
    end if
  end repeat
  if not pHelpText then
    set pFS to #FL_Fall
    set pFH to 60
  else
    set pFS to #RCUL_WalkIn
  end if
end

on RCUL_WalkIn me
  sendSprite(pRCUL_Channel, #WalkIn)
  set pFS to 0
  set pNextFS to #RCUL_WalkIn_Done
end

on RCUL_WalkIn_Done me
  if pHelpText = 2 then
    set pFS to #RCUL_OFF
    set pHelpText to 0
  else
    if pHelpText = 1 then
      set pFS to #RCUL_Speak1
    end if
  end if
end

on RCUL_OFF me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "02RCULSH"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_WalkOut
end

on RCUL_Speak1 me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "02RCUL01"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_Speak2
end

on RCUL_Speak2 me
  set myFile to "02RCUL02"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_Speak3
end

on RCUL_Speak3 me
  set myFile to "RCULSTOP"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_Speak4
end

on RCUL_Speak4 me
  set myFile to "02RCUL04"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_Speak4_Done
end

on RCUL_Speak4_Done me
  set pFS to #RCUL_WalkOut
end

on RCUL_WalkOut me
  sendSprite(pRCUL_Channel, #WalkOut)
  set pFS to 0
  set pNextFS to #RCUL_WalkOutDone
end

on RCUL_WalkOutDone me
  repeat with myChannel in pFlesInGameChannels
    sendSprite(myChannel, #enable)
  end repeat
  set pFH to 60
  set pFS to #FL_Fall
end

on FL_Fall me
  repeat with myChannel in pFlesCharInGameChannels
    sendSprite(myChannel, #HandsOpen)
  end repeat
  repeat with myChannel in pFlesInGameChannels
    sendSprite(myChannel, #Fall)
  end repeat
  sendSprite(getAt(pFlesInGameChannels, 1), #setSound)
  sendSprite(getLast(pFlesInGameChannels), #setCallBack)
  set pFS to 0
  set pNextFS to #FL_Fall_Done
end

on FL_Fall_Done me
  repeat with myChannel in pFlesInGameChannels
    sendSprite(myChannel, #Plof)
  end repeat
  sendSprite(getAt(pFlesInGameChannels, 1), #setSound)
  sendSprite(getLast(pFlesInGameChannels), #setCallBack)
  set pFS to 0
  set pNextFS to #FL_Plof_Done
end

on FL_Plof_Done me
  set pFS to #FC_GoOut
  set pFH to 2
end

on FL_Select me, wLetter, wChannel
  deleteOne(pFlesInGameChannels, wChannel)
  repeat with myChannel in pFlesInGameChannels
    sendSprite(myChannel, #Plof)
  end repeat
  sendSprite(getAt(pFlesInGameChannels, 1), #setSound)
  sendSprite(getLast(pFlesInGameChannels), #setCallBack)
  set pClickLetter to wLetter
  set pClickChannel to wChannel
  set myPos to getPos(pFlesCharInGameChannels, wChannel - 3)
  if not myPos then
    set myPos to getPos(pFlesCharInGameChannels, wChannel - 4)
  end if
  set pClickCharType to getAt(pFlesCharInGameCharacters, myPos)
  set pClickCharChannel to getAt(pFlesCharInGameChannels, myPos)
  if not getPos(pLettersInWordList, wLetter) then
    set pClick to 0
  else
    set pClick to 1
    deleteOne(pLettersInWordList, pClickLetter)
  end if
  set pFS to 0
  set pFH to 4
  set pNextFS to #SNDFX_WINLOOSE
end

on SNDFX_WINLOOSE me
  if not pClick then
    dsPlay(pSND_LOOSE)
  else
    dsPlay(pSND_WIN)
  end if
  set pFH to 2
  set pFS to #FC_TalkResult
end

on FC_TalkResult me
  set pAudioCueChannel to pClickCharChannel
  if not pClick then
    set myIDX to get(pRIU, "FC_FT_" & pClickCharType)
    set myFile to "02" & pClickCharType & "FT0" & myIDX
    CP_Init(me, myFile)
  else
    if not count(pLettersInWordList) then
      sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #startflash)
      set myIDX to get(pRIU, "FC_WC_" & pClickCharType)
      set myFile to "02" & pClickCharType & "WC0" & myIDX
      CP_Init(me, myFile)
    else
      set myIDX to get(pRIU, "FC_GD_" & pClickCharType)
      set myFile to "02" & pClickCharType & "GD0" & myIDX
      CP_Init(me, myFile)
    end if
  end if
  set pFS to 0
  set pNextFS to #FC_TalkResult_Done
end

on FC_TalkResult_Done me
  if not pClick then
    set pFS to #FL_Plof_Selected_Wrong
  else
    set pFS to #FL_Plof_Selected_Right
  end if
end

on FL_Plof_Selected_Wrong me
  sendSprite(pClickChannel, #Plof)
  sendSprite(pClickChannel, #setSound)
  sendSprite(pClickChannel, #setCallBack)
  set pFS to 0
  set pNextFS to #FL_Plof_Done
end

on FL_Plof_Selected_Right me
  sendSprite(pClickChannel, #Plof)
  sendSprite(pClickChannel, #setSound)
  sendSprite(pClickChannel, #setCallBack)
  sendSprite(pLB_Channel, #placeFles, pClickLetter)
  set pFS to 0
  set pNextFS to #FL_Plof_Done
end

on FC_GoOut me
  repeat with myChannel in pFlesCharInGameChannels
    sendSprite(myChannel, #GoOut)
  end repeat
  sendSprite(getAt(pFlesCharInGameChannels, 1), #setSound)
  sendSprite(getLast(pFlesCharInGameChannels), #setCallBack)
  set pFS to 0
  set pNextFS to #FC_GoOut_Done
end

on FC_GoOut_Done me
  set pHelpText to 0
  if not count(pLettersInWordList) then
    set pFS to #BC_GoIn
  else
    set pFS to #FC_GoIn
    set pFH to 12
  end if
end

on BC_GoIn me
  if not pFixed_BC_Type then
    set myIDX to get(pRIU, #BC_Type)
  else
    set myIDX to pFixed_BC_Type
  end if
  set pBC_Type to getAt([#RC, #BR, #MX], myIDX)
  sendSprite(pBCONT_Channel, #setData, pBC_GREF)
  sendSprite(pBC_Channel, #setData, pBC_Type, pBC_GREF)
  sendSprite(pBC_Channel, #WalkIn)
  set pFS to 0
  set pFH to 12
  set pNextFS to #BC_TalkSZ
end

on BC_TalkSZ me
  set pAudioCueChannel to pBC_Channel
  set myIDX to get(pRIU, "BC_SZ_" & pBC_Type)
  set myFile to "02" & pBC_Type & "SZ0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #BC_TalkW1
end

on BC_TalkW1 me
  set myFile to "02" & string(pBC_Type) & pBC_SREF & "A"
  CP_Init(me, myFile)
  sendSprite(pBC_Channel, #M1)
  set pFS to 0
  set pNextFS to #BC_TalkW1_Done
end

on BC_TalkW1_Done me
  sendSprite(pBC_Channel, #MX)
  set pSpelCount to length(pWord)
  set pSpelIndex to 1
  set pFR to 1
  set pFS to #BC_TalkLetter
  set pFH to 6
end

on BC_TalkLetter me
  if pSpelIndex = pSpelCount then
    sendSprite(pBC_Channel, #M1)
    sendSprite(pBC_Channel, #c)
    set myLetter to char pSpelIndex of pWord
    set myFile to "02" & string(pBC_Type) & "AT" & myLetter & "2"
    CP_Init(me, myFile)
    set pNextFS to #BC_TalkLastLetter_Done
  else
    sendSprite(pBC_Channel, #M1)
    sendSprite(pBC_Channel, #c)
    set myLetter to char pSpelIndex of pWord
    set myFile to "02" & string(pBC_Type) & "AT" & myLetter & "1"
    CP_Init(me, myFile)
    set pSpelIndex to pSpelIndex + 1
    set pNextFS to #BC_TalkLetter_Done
  end if
  set pFS to 0
end

on BC_TalkLetter_Done me
  sendSprite(pBC_Channel, #MX)
  sendSprite(pBC_Channel, #c)
  set pFS to #BC_TalkLetter
  set pFH to 6
end

on BC_TalkLastLetter_Done me
  sendSprite(pBC_Channel, #MX)
  sendSprite(pBC_Channel, #c)
  set pFS to #BC_TalkW2
  set pFH to 6
end

on BC_TalkW2 me
  set myFile to "02" & string(pBC_Type) & pBC_SREF & "B"
  CP_Init(me, myFile)
  sendSprite(pBC_Channel, #M1)
  sendSprite(pBC_Channel, #c)
  set pFS to 0
  set pNextFS to #BC_TalkW2_Done
end

on BC_TalkW2_Done me
  sendSprite(pBC_Channel, #MX)
  set pFS to #BC_PlayAnim
  set pFH to 6
end

on BC_PlayAnim me
  set pFS to #BC_GoOut
  set pFH to 12
end

on BC_GoOut me
  sendSprite(pBC_Channel, #WalkOut)
  set pFS to 0
  set pNextFS to #LB_Remove
end

on LB_Remove me
  sendSprite(pLB_Channel, #remove)
  set pFS to 0
  set pNextFS to #endGame
end

on endGame me
  sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #stopFlash)
  if pSCLT_Index = count(pSCLT_Channels) then
    set pFS to 0
    HOERA_INIT(me)
  else
    set pSCLT_Index to pSCLT_Index + 1
    set pFS to #LB_NewWord
  end if
end

on HOERA_INIT me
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
  sendSprite(pEC_Channel, #halt)
  sendSprite(pLB_Channel, #halt)
  sendSprite(pBC_Channel, #halt)
  sendSprite(pRCUL_Channel, #halt)
  repeat with myChannel in pFL_Channels
    sendSprite(myChannel, #halt)
  end repeat
  repeat with myChannel in pFC_Channels
    sendSprite(myChannel, #halt)
  end repeat
  repeat with myChannel in pSCLT_Channels
    sendSprite(myChannel, #halt)
  end repeat
  set pFS to #GO_MENU
  set pFH to 4
  set pNextFS to 0
end

on GO_MENU me
  setAt(pGM2_WL_IDX, 1, pWordIndex)
  setAt(pGM2_WL_IDX, 2, pWordIndexList)
  if pPlayerLevel = 1 then
    setaProp(gAppSettings, #GM2_WL_IDX_L1, pGM2_WL_IDX)
  else
    if pPlayerLevel = 2 then
      setaProp(gAppSettings, #GM2_WL_IDX_L2, pGM2_WL_IDX)
    else
      if pPlayerLevel = 3 then
        setaProp(gAppSettings, #GM2_WL_IDX_L3, pGM2_WL_IDX)
      end if
    end if
  end if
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
  if wLabel = #FlesChar then
    add(pFC_Channels, wChannel)
  else
    if wLabel = #Fles then
      add(pFL_Channels, wChannel)
    else
      if wLabel = #LB then
        set pLB_Channel to wChannel
      else
        if wLabel = #BC then
          set pBC_Channel to wChannel
        else
          if wLabel = #BC_Content then
            set pBCONT_Channel to wChannel
          else
            if wLabel = #RCUL then
              set pRCUL_Channel to wChannel
            else
              if wLabel = #FCMOND then
                add(pFCMOND_Channels, wChannel)
              else
                if wLabel = #BTN_BACK then
                  set pBTN_BACK_Channel to wChannel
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

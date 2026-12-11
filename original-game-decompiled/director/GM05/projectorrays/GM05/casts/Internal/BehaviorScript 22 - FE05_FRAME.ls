property pHelpText, pFS, pNextFS, pFH, pFR, pFC, pFQ_Flag, pTSeqList, pTSeqMList, pBC_LG, pPlayerLevel, pAudioCueList, pAudioCueChannel, pEC_Channel, pLB_Channel, pBC_Channel, pBC_Type, pRCUL_Channel, pWordDataList, pWordCount, pWordIndex, pWordIndexList, pLettersInWordList, pLettersNotInWordList, pLettersInGameList, pBC_SREF, pBC_GREF, pWord, pSpelCount, pSpelIndex, pSCLT_Channels, pSCLT_Index, pAudioCode, pCP_Name_List, pCP_Time_List, pCP_Count, pCP_Index, pCP_Frame, pCP_Flag, pCP_NextName, pCP_NextTime, pRIU, pDSound, pTalkFile, pTalkFile_Flag, pSND_LBNW, pPath_Audio_Voice, pPath_Audio_Music, pPath_Audio_SndFx, pLevel_Audio_Voice, pLevel_Audio_Music, pLevel_Audio_SndFx, pCPD_NameList, pCPD_FileList, pCPD_CPNamesList, pCPD_CPTimesList, pFixed_WLST, pFixed_BC_Type, pTS_Channels, pLB_Channels, pClickResult, pGameWord_String, pGameWord_Length, pGameWord_LetterIndex, pGameWord_Letter, pSND_BTN_BACK, pSND_LB_OUT, pSND_LB_NEW, pSND_WIN, pSND_LOOSE, pBTN_BACK_Channel, pGM5_WL_IDX, pVScale_Music, pVScale_Count, pVScale_Index, pCRS_L, pCRS_T, pCRS_R, pCRS_B
global gAppSettings

on endSprite me
  set pRIU to VOID
  dsClose()
end

on beginSprite me
  set pPlayerLevel to getaProp(gAppSettings, #PLAYER_LEVEL)
  set pHelpText to getaProp(gAppSettings, #HELP)
  set pFixed_BC_Type to getaProp(gAppSettings, #FE05_FIXED_BC_TYPE)
  set pFixed_WLST to getaProp(gAppSettings, #FE05_FIXED_WLST)
  set pPath_Audio_Music to getaProp(gAppSettings, #FE05_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #FE05_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #FE05_PATH_SNDFX)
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
  set myFile to getaProp(gAppSettings, #FE05_FILE_MUSIC)
  set pDSound to dsNewSound(pPath_Audio_Music & myFile, 0)
  dsSetVolume(pDSound, pLevel_Audio_Music)
  dsSetLoop(pDSound, 1)
  dsPlay(pDSound)
  set pSND_BTN_BACK to dsNewSound(pPath_Audio_SndFx & "BTN_BACK.wav", 0)
  dsSetVolume(pSND_BTN_BACK, pLevel_Audio_SndFx)
  set pSND_LB_OUT to dsNewSound(pPath_Audio_SndFx & "LB_OUT.wav", 0)
  dsSetVolume(pSND_LB_OUT, pLevel_Audio_SndFx)
  set pSND_LB_NEW to dsNewSound(pPath_Audio_SndFx & "LB_NEW.wav", 0)
  dsSetVolume(pSND_LB_NEW, pLevel_Audio_SndFx)
  set pSND_WIN to dsNewSound(pPath_Audio_SndFx & "WIN.wav", 0)
  dsSetVolume(pSND_WIN, pLevel_Audio_SndFx)
  set pSND_LOOSE to dsNewSound(pPath_Audio_SndFx & "LOOSE.wav", 0)
  dsSetVolume(pSND_LOOSE, pLevel_Audio_SndFx)
  set pRIU to new(script "RandomIndexUnit")
  add(pRIU, #BC_GD_RC, 6)
  add(pRIU, #BC_FT_RC, 4)
  add(pRIU, #BC_GD_BR, 6)
  add(pRIU, #BC_FT_BR, 4)
  add(pRIU, #BC_GD_MX, 6)
  add(pRIU, #BC_FT_MX, 4)
  add(pRIU, #BC_Type, 3)
  add(pRIU, #Q_SZ_RC, 11)
  add(pRIU, #Q_SZ_BR, 11)
  add(pRIU, #Q_SZ_MX, 11)
  add(pRIU, #Q_1A_RC, 3)
  add(pRIU, #Q_1A_BR, 3)
  add(pRIU, #Q_1A_MX, 3)
  add(pRIU, #Q_1B_RC, 2)
  add(pRIU, #Q_1B_BR, 2)
  add(pRIU, #Q_1B_MX, 2)
  add(pRIU, #Q_2A_RC, 4)
  add(pRIU, #Q_2A_BR, 4)
  add(pRIU, #Q_2A_MX, 4)
  add(pRIU, #Q_3A_RC, 3)
  add(pRIU, #Q_3A_BR, 3)
  add(pRIU, #Q_3A_MX, 3)
  set pWordDataList to getWordDataList(pPlayerLevel)
  set pWordCount to count(pWordDataList)
  if pPlayerLevel = 1 then
    set pGM5_WL_IDX to getaProp(gAppSettings, #GM5_WL_IDX_L1)
  else
    if pPlayerLevel = 2 then
      set pGM5_WL_IDX to getaProp(gAppSettings, #GM5_WL_IDX_L2)
    else
      if pPlayerLevel = 3 then
        set pGM5_WL_IDX to getaProp(gAppSettings, #GM5_WL_IDX_L3)
      end if
    end if
  end if
  if not voidp(pGM5_WL_IDX) then
    set pWordIndex to getAt(pGM5_WL_IDX, 1)
  else
    set pWordIndex to 0
  end if
  if not pWordIndex then
    set pGM5_WL_IDX to []
    set pWordIndex to 1
    set pWordIndexList to []
    repeat with i = 1 to pWordCount
      add(pWordIndexList, i)
    end repeat
    if not pFixed_WLST then
      set pWordIndexList to ShuffleList(pWordIndexList)
    end if
  else
    set pWordIndexList to getAt(pGM5_WL_IDX, 2)
  end if
  set pTS_Channels to []
  set pLB_Channels to []
  set pSCLT_Channels to []
  set pSCLT_Index to 1
  set pFQ_Flag to 1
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
  set i to 1
  repeat with myChannel in pTS_Channels
    sendSprite(myChannel, #init, i)
    set i to i + 1
  end repeat
  RenderNewWord(me)
  DisplayNewWord(me)
  set pFS to #RCUL_WalkIn
end

on RenderNewWord me
  set myIndex to getAt(pWordIndexList, pWordIndex)
  set myWordData to getAt(pWordDataList, myIndex)
  set pWord to getaProp(myWordData, #W)
  set pBC_SREF to getaProp(myWordData, #T)
  set pBC_LG to getaProp(myWordData, #LG)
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
  set pGameWord_String to pWord
  set pGameWord_Length to length(pGameWord_String)
  set pGameWord_LetterIndex to getAt([1, 1, random(pGameWord_Length)], pPlayerLevel)
  set pGameWord_Letter to char pGameWord_LetterIndex of pGameWord_String
end

on DisplayNewWord me
  set myDist to 60
  if not pFQ_Flag then
    dsPlay(pSND_LB_NEW)
  end if
  set myWord_LocH to 650 - (pGameWord_Length * myDist)
  repeat with letterIndex = 1 to pGameWord_Length
    set myLocH to myWord_LocH + ((letterIndex - 1) * myDist)
    sendSprite(getAt(pLB_Channels, letterIndex), #reset, char letterIndex of pGameWord_String, myLocH)
  end repeat
  sendSprite(getAt(pLB_Channels, pGameWord_LetterIndex), #hideLetter)
end

on PlayAgain me
  set i to 1
  repeat with myChannel in pTS_Channels
    sendSprite(myChannel, #init, i)
    set i to i + 1
  end repeat
  RenderNewWord(me)
  DisplayNewWord(me)
  set pFS to #StartGame
end

on RCUL_WalkIn me
  sendSprite(pRCUL_Channel, #WalkIn)
  set pFS to 0
  set pNextFS to #RCUL_WalkIn_Done
end

on RCUL_WalkIn_Done me
  if not pHelpText then
    set pFS to #RCUL_OFF
  else
    set pTSeqList to ["05RCUL01", "05RCUL02", "05RCUL03", "RCULSTOP", "05RCUL04"]
    set pFC to count(pTSeqList) + 1
    set pFR to 1
    set pFS to #RCUL_ON
  end if
end

on RCUL_OFF me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "05RCULSH"
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #RCUL_WalkOut
end

on RCUL_ON me
  if pFR = pFC then
    set pFS to #RCUL_WalkOut
  else
    set pAudioCueChannel to pRCUL_Channel
    set myFile to getAt(pTSeqList, pFR)
    set pFR to pFR + 1
    CP_Init(me, myFile)
    set pFS to 0
    set pNextFS to #RCUL_ON
  end if
end

on RCUL_WalkOut me
  sendSprite(pRCUL_Channel, #WalkOut)
  set pFS to 0
  set pNextFS to #RCUL_WalkOutDone
end

on RCUL_WalkOutDone me
  set pFS to #StartGame
end

on StartGame me
  set pFS to #BC_GoIn
end

on BC_GoIn me
  if not pFixed_BC_Type then
    set myIDX to get(pRIU, #BC_Type)
    if pFQ_Flag = 1 then
      set pFQ_Flag to 0
      if myIDX = 1 then
        set myIDX to get(pRIU, #BC_Type)
      end if
    end if
  else
    set myIDX to pFixed_BC_Type
  end if
  set pBC_Type to getAt([#RC, #BR, #MX], myIDX)
  sendSprite(pBC_Channel, #setData, pBC_Type, pBC_GREF)
  sendSprite(pBC_Channel, #WalkIn)
  set pFS to 0
  set pNextFS to #BC_SZ_Init
end

on BC_SZ_Init me
  set pTSeqList to []
  set pTSeqMList to []
  set myNum to getAt(["01", "02", "03", "04", "05", "06", "07", "08", "09", "10", "11"], get(pRIU, symbol("Q_SZ_" & pBC_Type)))
  add(pTSeqList, "05" & pBC_Type & "SZ" & myNum)
  add(pTSeqMList, #M2)
  add(pTSeqList, "05" & pBC_Type & pBC_SREF & "A")
  add(pTSeqMList, getAt([#M1, #M2], pBC_LG))
  set pFC to count(pTSeqList) + 1
  set pFR to 1
  set pFS to #BC_SZ1
end

on BC_SZ1 me
  if pFR = pFC then
    set pFS to #BC_Q_INIT
  else
    set pAudioCueChannel to pBC_Channel
    set myFile to getAt(pTSeqList, pFR)
    CP_Init(me, myFile)
    set pFS to #BC_SZ2
  end if
end

on BC_SZ2 me
  sendSprite(pBC_Channel, getAt(pTSeqMList, pFR))
  set pFR to pFR + 1
  set pFS to 0
  set pNextFS to #BC_SZ3
end

on BC_SZ3 me
  sendSprite(pBC_Channel, #MX)
  set pFH to 2
  set pFS to #BC_SZ1
end

on BC_Q_INIT me
  set pTSeqList to []
  set pTSeqMList to []
  if pPlayerLevel = 1 then
    add(pTSeqList, "05" & pBC_Type & "V1A" & get(pRIU, symbol("Q_1A_" & pBC_Type)))
    add(pTSeqMList, #M2)
    add(pTSeqList, "05" & pBC_Type & "AT" & pGameWord_Letter & "1")
    add(pTSeqMList, #M1)
    add(pTSeqList, "05" & pBC_Type & "V1B" & get(pRIU, symbol("Q_1B_" & pBC_Type)))
    add(pTSeqMList, #M2)
    add(pTSeqList, "05" & pBC_Type & pBC_SREF & "B")
    add(pTSeqMList, getAt([#M1, #M2], pBC_LG))
  else
    if pPlayerLevel = 2 then
      add(pTSeqList, "05" & pBC_Type & "V2A" & get(pRIU, symbol("Q_2A_" & pBC_Type)))
      add(pTSeqMList, #M2)
      add(pTSeqList, "05" & pBC_Type & pBC_SREF & "B")
      add(pTSeqMList, getAt([#M1, #M2], pBC_LG))
    else
      if pPlayerLevel = 3 then
        add(pTSeqList, "05" & pBC_Type & "V3A" & get(pRIU, symbol("Q_3A_" & pBC_Type)))
        add(pTSeqMList, #M2)
        add(pTSeqList, "05" & pBC_Type & pBC_SREF & "B")
        add(pTSeqMList, getAt([#M1, #M2], pBC_LG))
      end if
    end if
  end if
  set pFC to count(pTSeqList) + 1
  set pFR to 1
  set pFS to #BC_Q1
end

on BC_Q1 me
  if pFR = pFC then
    set pFS to #BC_Q_DONE
  else
    set pAudioCueChannel to pBC_Channel
    set myFile to getAt(pTSeqList, pFR)
    CP_Init(me, myFile)
    set pFS to #BC_Q2
  end if
end

on BC_Q2 me
  sendSprite(pBC_Channel, getAt(pTSeqMList, pFR))
  set pFR to pFR + 1
  set pFS to 0
  set pNextFS to #BC_Q3
end

on BC_Q3 me
  sendSprite(pBC_Channel, #MX)
  set pFH to 2
  set pFS to #BC_Q1
end

on BC_Q_DONE me
  repeat with myChannel in pTS_Channels
    sendSprite(myChannel, #enable)
  end repeat
  set pFS to 0
end

on select me, wChannel
  repeat with myChannel in pTS_Channels
    sendSprite(myChannel, #Disable)
  end repeat
  set myIDX to getPos(pTS_Channels, wChannel)
  set pClickResult to numToChar(myIDX + 64) = pGameWord_Letter
  set pFH to 2
  if not pClickResult then
    set pFR to 3
    set pFS to #BC_AW1
  else
    set pFS to #BC_AR1
  end if
end

on BC_AW1 me
  set pAudioCueChannel to pBC_Channel
  set myIDX to get(pRIU, "BC_FT_" & pBC_Type)
  set myFile to "05" & pBC_Type & "FT0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #BC_AW2
end

on BC_AW2 me
  set pFR to 3
  set pFS to #BC_Q_INIT
end

on BC_AR1 me
  sendSprite(getAt(pLB_Channels, pGameWord_LetterIndex), #showLetter)
  set pFS to 0
  set pFH to 2
  set pNextFS to #BC_AR1B
end

on BC_AR1B me
  dsPlay(pSND_WIN)
  sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #startflash)
  set pFS to #BC_AR2
  set pFH to 2
end

on BC_AR2 me
  set pAudioCueChannel to pBC_Channel
  set myIDX to get(pRIU, "BC_GD_" & pBC_Type)
  set myFile to "05" & pBC_Type & "GD0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pNextFS to #BC_AR3
end

on BC_AR3 me
  set pAudioCueChannel to pBC_Channel
  set myFile to "05" & pBC_Type & "AT" & pGameWord_Letter & "2"
  CP_Init(me, myFile)
  set pFS to #BC_AR4
end

on BC_AR4 me
  sendSprite(pBC_Channel, #setBordMem, the memberNum of member ("BI_" & pGameWord_Letter))
  sendSprite(pBC_Channel, #M1)
  set pFS to 0
  set pNextFS to #BC_AR5
end

on BC_AR5 me
  sendSprite(pBC_Channel, #MX)
  set pFS to #BC_A_Done
  set pFH to 12
end

on BC_A_Done me
  sendSprite(pBC_Channel, #MX)
  sendSprite(pBC_Channel, #WalkOut)
  set pFS to 0
  set pNextFS to #LB_Remove
end

on BC_GoOut me
  sendSprite(pBC_Channel, #WalkOut)
  set pFS to 0
end

on LB_Remove me
  dsPlay(pSND_LB_OUT)
  repeat with myChannel in pLB_Channels
    sendSprite(myChannel, #Plof)
  end repeat
  set pFS to #endGame
  set pFH to 6
end

on endGame me
  sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #stopFlash)
  if pSCLT_Index = count(pSCLT_Channels) then
    HOERA_INIT(me)
  else
    set pSCLT_Index to pSCLT_Index + 1
    set pFS to #PlayAgain
  end if
end

on HOERA_INIT me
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
  sendSprite(pEC_Channel, #halt)
  repeat with myChannel in pLB_Channels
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
  setAt(pGM5_WL_IDX, 1, pWordIndex)
  setAt(pGM5_WL_IDX, 2, pWordIndexList)
  if pPlayerLevel = 1 then
    setaProp(gAppSettings, #GM5_WL_IDX_L1, pGM5_WL_IDX)
  else
    if pPlayerLevel = 2 then
      setaProp(gAppSettings, #GM5_WL_IDX_L2, pGM5_WL_IDX)
    else
      if pPlayerLevel = 3 then
        setaProp(gAppSettings, #GM5_WL_IDX_L3, pGM5_WL_IDX)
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
  if wLabel = #TS then
    add(pTS_Channels, wChannel)
  else
    if wLabel = #LB then
      add(pLB_Channels, wChannel)
    else
      if wLabel = #BC then
        set pBC_Channel to wChannel
      else
        if wLabel = #BTN_BACK then
          set pBTN_BACK_Channel to wChannel
        else
          if wLabel = #RCUL then
            set pRCUL_Channel to wChannel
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

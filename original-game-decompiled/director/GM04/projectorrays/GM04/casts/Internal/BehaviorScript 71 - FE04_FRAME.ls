property pHelpText, pEC_Channel, pFQ_Flag, pFS, pFH, pNextFS, pFR, pFC, pBTN_Channels, pLC_Channel, pLL_Channels, pPLW_Channel, pAudioCueChannel, pAudioCueList, pPlayerLevel, pDSound, pLL_2ChooseFrom_List, pLLProps_list, pVKMAP_List, pPath_Audio_Voice, pPath_Audio_Music, pPath_Audio_SndFx, pCPD_NameList, pCPD_FileList, pCPD_CPNamesList, pCPD_CPTimesList, pCP_Name_List, pCP_Time_List, pCP_Count, pCP_Index, pCP_Frame, pCP_Flag, pCP_NextName, pCP_NextTime, pTalkFile, pTalkFile_Flag, pSelected_Channel, pLC_Type, pRIU, pRCUL_Channel, pLL_Channels_InGame, pLC_VoiceSeq_List, pLolliePropsAsked_List, pFixed_LC_Type, pLevel_Audio_Voice, pLevel_Audio_Music, pLevel_Audio_SndFx, pSCLT_Channels, pSCLT_Index, pSND_WIN, pSND_LOOSE, pMatch, pSND_BTN_BACK, pBTN_BACK_Channel, pVScale_Music, pVScale_Count, pVScale_Index, pCRS_L, pCRS_T, pCRS_R, pCRS_B
global gAppSettings

on endSprite me
  set pRIU to VOID
  dsClose()
end

on beginSprite me
  set pPlayerLevel to getaProp(gAppSettings, #PLAYER_LEVEL)
  set pHelpText to getaProp(gAppSettings, #HELP)
  set pFixed_LC_Type to getaProp(gAppSettings, #FE04_FIXED_LC_TYPE)
  set pPath_Audio_Music to getaProp(gAppSettings, #FE04_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #FE04_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #FE04_PATH_SNDFX)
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
  set myFile to getaProp(gAppSettings, #FE04_FILE_MUSIC)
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
  add(pRIU, #LC_Type, 3)
  add(pRIU, #LC_SZ_RC, 4)
  add(pRIU, #LC_GD_RC, 4)
  add(pRIU, #LC_FT_RC, 4)
  add(pRIU, #LC_SZ_BR, 4)
  add(pRIU, #LC_GD_BR, 4)
  add(pRIU, #LC_FT_BR, 4)
  add(pRIU, #LC_SZ_MX, 4)
  add(pRIU, #LC_GD_MX, 4)
  add(pRIU, #LC_FT_MX, 4)
  add(pRIU, #Q_Type, 2)
  set pLL_Channels to []
  set pBTN_Channels to []
  set pSCLT_Channels to []
  set pSCLT_Index to 1
  set pFQ_Flag to 1
  set pVKMAP_List to [:]
  setaProp(pVKMAP_List, #rood, "01")
  setaProp(pVKMAP_List, #oranje, "02")
  setaProp(pVKMAP_List, #Geel, "03")
  setaProp(pVKMAP_List, #Groen, "04")
  setaProp(pVKMAP_List, #Blauw, "05")
  setaProp(pVKMAP_List, #Paars, "06")
  setaProp(pVKMAP_List, #Vierkant, "07")
  setaProp(pVKMAP_List, #Rond, "08")
  setaProp(pVKMAP_List, #Driehoekig, "09")
  setaProp(pVKMAP_List, #Rodester, "15")
  setaProp(pVKMAP_List, #Oranjester, "16")
  setaProp(pVKMAP_List, #Gelester, "17")
  setaProp(pVKMAP_List, #Groenester, "18")
  setaProp(pVKMAP_List, #Blauwester, "19")
  setaProp(pVKMAP_List, #Paarsester, "20")
  setaProp(pVKMAP_List, #Roderuit, "21")
  setaProp(pVKMAP_List, #Oranjeruit, "22")
  setaProp(pVKMAP_List, #Geleruit, "23")
  setaProp(pVKMAP_List, #Groeneruit, "24")
  setaProp(pVKMAP_List, #Blauweruit, "25")
  setaProp(pVKMAP_List, #Paarseruit, "26")
  setaProp(pVKMAP_List, #Roodkruis, "27")
  setaProp(pVKMAP_List, #Oranjekruis, "28")
  setaProp(pVKMAP_List, #Geelkruis, "29")
  setaProp(pVKMAP_List, #Groenkruis, "30")
  setaProp(pVKMAP_List, #Blauwkruis, "31")
  setaProp(pVKMAP_List, #Paarskruis, "32")
  setaProp(pVKMAP_List, #Rodestip, "33")
  setaProp(pVKMAP_List, #Oranjestip, "34")
  setaProp(pVKMAP_List, #Gelestip, "35")
  setaProp(pVKMAP_List, #Groenestip, "36")
  setaProp(pVKMAP_List, #Blauwestip, "37")
  setaProp(pVKMAP_List, #Paarsestip, "38")
  set pFS to 0
  set pNextFS to 0
end

on CP_Init me, wFile
  if not voidp(pTalkFile) then
    dsDelSound(pTalkFile)
    set pTalkFile to VOID
  end if
  set myPos to getPos(pCPD_NameList, wFile)
  if not myPos then
    alert("MyPos = ZERO " & wFile)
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

on InitFrame me
  set pLL_2ChooseFrom_List to []
  set myList to getAt([[1, 18], [1, 18], [19, 78]], pPlayerLevel)
  set myStart to getAt(myList, 1)
  set myEnd to getAt(myList, 2)
  repeat with i = myStart to myEnd
    add(pLL_2ChooseFrom_List, i)
  end repeat
  sendSprite(pRCUL_Channel, #setBTN_Channel, pBTN_BACK_Channel)
  initGame(me)
end

on initGame me
  set pLL_Channels_InGame to duplicate(pLL_Channels)
  set pLL_2ChooseFrom_List to ShuffleList(pLL_2ChooseFrom_List)
  set i to 1
  repeat with myChannel in pLL_Channels
    sendSprite(myChannel, #set, getAt(pLL_2ChooseFrom_List, i))
    sendSprite(myChannel, #place)
    if i = count(pLL_2ChooseFrom_List) then
      set i to 1
      next repeat
    end if
    set i to i + 1
  end repeat
  set pFS to #RCUL_WalkIn
end

on RCUL_WalkIn me
  sendSprite(pRCUL_Channel, #WalkIn)
  if not pHelpText then
    set pNextFS to #RCUL_OFF
  else
    set pNextFS to #RCUL_UL1
  end if
  set pFS to 0
  set pFH to 6
end

on RCUL_OFF me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "04RCULSH"
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 6
  set pNextFS to #RCUL_WalkOut
end

on RCUL_UL1 me
  set pAudioCueChannel to pRCUL_Channel
  set myFile to "04RCUL01"
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 6
  set pNextFS to #RCUL_UL2
end

on RCUL_UL2 me
  set myFile to "04RCUL02"
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 6
  set pNextFS to #RCUL_UL3
end

on RCUL_UL3 me
  set myFile to "RCULSTOP"
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 6
  set pNextFS to #RCUL_UL4
end

on RCUL_UL4 me
  set myFile to "04RCUL04"
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 6
  set pNextFS to #RCUL_WalkOut
end

on RCUL_WalkOut me
  sendSprite(pRCUL_Channel, #WalkOut)
  set pFS to 0
  set pFH to 0
  set pNextFS to #LC_WalkIn
end

on LC_WalkIn me
  if not pFixed_LC_Type then
    set myIDX to get(pRIU, #LC_Type)
    if pFQ_Flag = 1 then
      set pFQ_Flag to 0
      if myIDX = 1 then
        set myIDX to get(pRIU, #LC_Type)
      end if
    end if
  else
    set myIDX to pFixed_LC_Type
  end if
  set pLC_Type to getAt([#RC, #BR, #MX], myIDX)
  sendSprite(pLC_Channel, #setData, pLC_Type)
  sendSprite(pLC_Channel, #WalkIn)
  set pFS to 0
  set pFH to 12
  set pNextFS to #LC_WalkIn_Done
end

on LC_WalkIn_Done me
  set myBCode to "04" & pLC_Type
  set myLollieProps to value(the name of the member of sprite getAt(pLL_Channels_InGame, random(count(pLL_Channels_InGame))))
  set myEnFileList to [myBCode & "VG09", myBCode & "VG10"]
  set myEnFileList to ShuffleList(myEnFileList)
  set pLolliePropsAsked_List to []
  set pLC_VoiceSeq_List to []
  if pPlayerLevel = 1 then
    set myIDX to get(pRIU, #Q_Type)
    if myIDX = 1 then
      add(pLC_VoiceSeq_List, myBCode & "VG02")
      set myProp to getAt(myLollieProps, 1)
      add(pLC_VoiceSeq_List, myBCode & "VK" & getaProp(pVKMAP_List, myProp))
      add(pLolliePropsAsked_List, myProp)
    else
      if myIDX = 2 then
        add(pLC_VoiceSeq_List, myBCode & "VG03")
        set myProp to getAt(myLollieProps, 2)
        add(pLC_VoiceSeq_List, myBCode & "VK" & getaProp(pVKMAP_List, myProp))
        add(pLolliePropsAsked_List, myProp)
      end if
    end if
  else
    if pPlayerLevel = 2 then
      add(pLC_VoiceSeq_List, myBCode & "VG02")
      set myProp to getAt(myLollieProps, 1)
      add(pLC_VoiceSeq_List, myBCode & "VK" & getaProp(pVKMAP_List, myProp))
      add(pLolliePropsAsked_List, myProp)
      add(pLC_VoiceSeq_List, getAt(myEnFileList, 1))
      add(pLC_VoiceSeq_List, myBCode & "VG03")
      set myProp to getAt(myLollieProps, 2)
      add(pLC_VoiceSeq_List, myBCode & "VK" & getaProp(pVKMAP_List, myProp))
      add(pLolliePropsAsked_List, myProp)
    else
      if pPlayerLevel = 3 then
        add(pLC_VoiceSeq_List, myBCode & "VG03")
        set myProp to getAt(myLollieProps, 2)
        add(pLC_VoiceSeq_List, myBCode & "VK" & getaProp(pVKMAP_List, myProp))
        add(pLolliePropsAsked_List, myProp)
        add(pLC_VoiceSeq_List, getAt(myEnFileList, 2))
        add(pLC_VoiceSeq_List, myBCode & "VG04")
        set myProp to getAt(myLollieProps, 3)
        add(pLC_VoiceSeq_List, myBCode & "VK" & getaProp(pVKMAP_List, myProp))
        add(pLolliePropsAsked_List, myProp)
      end if
    end if
  end if
  set pFC to count(pLC_VoiceSeq_List) + 1
  set pFR to 1
  set pFS to #LC_Talk_SZ
  set pFH to 0
  set pNextFS to 0
end

on LC_Talk_SZ me
  set pAudioCueChannel to pLC_Channel
  set myIDX to get(pRIU, symbol("LC_SZ_" & pLC_Type))
  set myFile to "04" & pLC_Type & "SZ0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 0
  set pNextFS to #LC_Talk
end

on LC_Talk me
  if pFR = pFC then
    set pFS to 0
    repeat with myChannel in pLL_Channels_InGame
      sendSprite(myChannel, #enable)
    end repeat
    sendSprite(pLC_Channel, #handsUp)
  else
    set myFile to getAt(pLC_VoiceSeq_List, pFR)
    CP_Init(me, myFile)
    set pNextFS to pFS
    set pFS to 0
    set pFR to pFR + 1
    set pFH to 2
  end if
end

on select me, wChannel
  sendSprite(pLC_Channel, #holdLollie, the memberNum of sprite wChannel)
  set pSelected_Channel to wChannel
  sendSprite(pPLW_Channel, #Plof, the loc of sprite wChannel)
  sendSprite(wChannel, #hide)
  repeat with myChannel in pLL_Channels_InGame
    sendSprite(myChannel, #Disable)
  end repeat
  set myLolliePropsSelected_List to value(the name of the member of sprite wChannel)
  repeat with myProp in pLolliePropsAsked_List
    set pMatch to getPos(myLolliePropsSelected_List, myProp) > 0
    if not pMatch then
      exit repeat
    end if
  end repeat
  if pMatch = 1 then
    sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #startflash)
    deleteOne(pLL_Channels_InGame, wChannel)
  end if
  set pFH to 4
  set pFS to #SNDFX_WINLOOSE
end

on SNDFX_WINLOOSE me
  if not pMatch then
    dsPlay(pSND_LOOSE)
    set pFS to #LC_TalkWrong
  else
    dsPlay(pSND_WIN)
    set pFS to #LC_TalkRight
  end if
end

on LC_TalkRight me
  set myIDX to get(pRIU, symbol("LC_GD_" & pLC_Type))
  set myFile to "04" & pLC_Type & "GD0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 0
  set pNextFS to #LC_WalkOut
end

on LC_TalkWrong me
  set myIDX to get(pRIU, symbol("LC_FT_" & pLC_Type))
  set myFile to "04" & pLC_Type & "FT0" & myIDX
  CP_Init(me, myFile)
  set pFS to 0
  set pFH to 0
  set pNextFS to #LC_TalkWrong_Done
end

on LC_TalkWrong_Done me
  sendSprite(pSelected_Channel, #place)
  sendSprite(pPLW_Channel, #Plof, the loc of sprite pLC_Channel)
  sendSprite(pLC_Channel, #handsFree)
  set pFS to #LC_Talk
  set pFH to 6
  set pFR to 1
end

on LC_WalkOut me
  sendSprite(pLC_Channel, #WalkOut)
  set pFS to 0
  set pNextFS to #LC_WalkOut_Done
end

on LC_WalkOut_Done me
  sendSprite(getAt(pSCLT_Channels, pSCLT_Index), #stopFlash)
  set pFH to 0
  if pSCLT_Index = count(pSCLT_Channels) then
    set pFS to 0
    HOERA_INIT(me)
  else
    set pSCLT_Index to pSCLT_Index + 1
    set pFS to #LC_WalkIn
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
  sendSprite(pLC_Channel, #halt)
  sendSprite(pRCUL_Channel, #halt)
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

on addChannel me, wLabel, wChannel
  if wLabel = #BTN_BACK then
    set pBTN_BACK_Channel to wChannel
  else
    if wLabel = #LB then
      set pLC_Channel to wChannel
    else
      if wLabel = #LL then
        add(pLL_Channels, wChannel)
      else
        if wLabel = #RCUL then
          set pRCUL_Channel to wChannel
        else
          if wLabel = #LC then
            set pLC_Channel to wChannel
          else
            if wLabel = #PLW then
              set pPLW_Channel to wChannel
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
end

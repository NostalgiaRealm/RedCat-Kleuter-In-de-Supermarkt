property pSprite, pChannels, pMem, pPosList, pFles_Mem, pMemList, pFS, pFR, pFirstDropSide, pAlfabetList, pFlesLetterList, pSND_GoIn_List, pSND_GoIn_Count, pSND_GoIn, pSND_GoOut_List, pSND_GoOut_Count, pSND_GoOut, pOtherCharList, pSoundFlag, pCallBackFlag
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pChannels to [pSprite, pSprite + 2, pSprite + 5, pSprite + 6, pSprite + 1]
  set pPosList to []
  repeat with myChannel in pChannels
    add(pPosList, the loc of sprite myChannel)
  end repeat
  set myPath to getaProp(gAppSettings, #FE02_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_GoIn_List to []
  add(pSND_GoIn_List, dsNewSound(myPath & "FCZF_01.wav", 0))
  add(pSND_GoIn_List, dsNewSound(myPath & "FCZF_02.wav", 0))
  add(pSND_GoIn_List, dsNewSound(myPath & "FCZF_03.wav", 0))
  repeat with myID in pSND_GoIn_List
    dsSetVolume(myID, myVolume)
  end repeat
  set pSND_GoIn_Count to count(pSND_GoIn_List)
  set pSND_GoIn to getAt(pSND_GoIn_List, 1)
  set pSND_GoOut_List to []
  add(pSND_GoOut_List, dsNewSound(myPath & "RCZF_02.wav", 0))
  add(pSND_GoOut_List, dsNewSound(myPath & "RCZF_03.wav", 0))
  repeat with myID in pSND_GoOut_List
    dsSetVolume(myID, myVolume)
  end repeat
  set pSND_GoOut_Count to count(pSND_GoOut_List)
  set pSND_GoOut to getAt(pSND_GoOut_List, 1)
  set pFS to 0
  hide(me)
  sendSprite(0, #addChannel, #FlesChar, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFR = 1 then
        set the loc of sprite pSprite to getAt(pPosList, 1)
        set the memberNum of sprite pSprite to pMem
      else
        if pFR = 2 then
          if pSoundFlag then
            dsPlay(pSND_GoIn)
          end if
          set the memberNum of sprite pSprite to pMem + 3
        else
          if pFR = 3 then
            set i to 1
            repeat with myChannel in pChannels
              set the loc of sprite myChannel to getAt(pPosList, i)
              set the memberNum of sprite myChannel to getAt(pMemList, i)
              set i to i + 1
            end repeat
            sendSprite(getLast(pChannels), #setMem)
            sendSprite(getAt(pChannels, 2), #Start)
            set pFS to 0
            if pCallBackFlag then
              sendSprite(0, #EventDone)
            end if
            exit
          end if
        end if
      end if
    else
      if pFS = 2 then
        if pFR = 1 then
          if pSoundFlag then
            dsPlay(pSND_GoOut)
          end if
          sendSprite(getAt(pChannels, 2), #stop)
          set the memberNum of sprite pSprite to pMem + 4
          set the locH of sprite getAt(pChannels, 2) to -100
          set the locH of sprite getAt(pChannels, 3) to -100
          set the locH of sprite getAt(pChannels, 4) to -100
          set the locH of sprite getAt(pChannels, 5) to -100
        else
          if pFR = 2 then
            set the memberNum of sprite pSprite to pMem
            set the memberNum of sprite getAt(pChannels, 2) to pMem + 1
            set the loc of sprite getAt(pChannels, 2) to getAt(pPosList, 2)
          else
            if pFR = 3 then
              set the locH of sprite pSprite to -100
              set the memberNum of sprite getAt(pChannels, 2) to pMem + 2
            else
              if pFR = 4 then
                set the locH of sprite getAt(pChannels, 2) to -100
              else
                if pFR = 5 then
                  set pFS to 0
                  if pCallBackFlag then
                    sendSprite(0, #EventDone)
                  end if
                  exit
                end if
              end if
            end if
          end if
        end if
      end if
    end if
  end if
  set pFR to pFR + 1
end

on halt me
  set pFS to 0
  sendSprite(getLast(pChannels), #stop)
  sendSprite(getAt(pChannels, 2), #stop)
end

on setSound me
  set pSoundFlag to 1
end

on setCallBack me
  set pCallBackFlag to 1
end

on GoIn me, wSoundFlag, wCallBackFlag
  set pSoundFlag to 0
  set pCallBackFlag to 0
  set pSND_GoIn to getAt(pSND_GoIn_List, random(pSND_GoIn_Count))
  set pFS to 1
  set pFR to 1
end

on GoOut me, wSoundFlag, wCallBackFlag
  set pSoundFlag to 0
  set pCallBackFlag to 0
  set pSND_GoOut to getAt(pSND_GoOut_List, random(pSND_GoOut_Count))
  set pFS to 2
  set pFR to 1
  sendSprite(getAt(pChannels, 2), #stop)
end

on HandsOpen me
  set myMem to the memberNum of sprite getAt(pChannels, 3)
  set the memberNum of sprite getAt(pChannels, 3) to myMem + 1
  set the memberNum of sprite getAt(pChannels, 4) to myMem + 3
end

on leave me
  set pFS to 4
  set pFR to 1
end

on hide me
  repeat with myChannel in pChannels
    set the locH of sprite myChannel to -100
  end repeat
end

on setData me, wLabel
  if wLabel = #RC then
    set myMem to member "MIDX_FE02_FCRC"
  else
    if wLabel = #BR then
      set myMem to member "MIDX_FE02_FCBR"
    else
      if wLabel = #MX then
        set myMem to member "MIDX_FE02_FCMX"
      end if
    end if
  end if
  set pMem to the memberNum of myMem + 1
  set pMemList to [pMem + 5, pMem + 6, pMem + 9, pMem + 11, pMem + 15]
end

on MX me
  sendSprite(getLast(pChannels), #stop)
end

on M1 me
  sendSprite(getLast(pChannels), #open)
end

on M2 me
  sendSprite(getLast(pChannels), #Talk)
end

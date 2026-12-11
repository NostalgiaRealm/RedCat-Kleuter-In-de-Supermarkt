property pSprite, pLoc, pMemList, pMem, pInGame, pSND_1, pEnable, pMemOffsetList, pSequenceList, pSequenceCount, pFS, pFrame, pFrameCount, pWolkMem, pMasterChannel, pMasterHandler, pFlag, pLetter, pLetterMem, pSoundFlag, pCallBackFlag, pSND_Fall_List, pSND_Fall_Count, pSND_Fall, pSND_Plof_List, pSND_Plof_Count, pSND_Plof
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pLoc to the loc of sprite pSprite
  set pEnable to 0
  set pWolkMem to pMem + 26
  set pFlag to 0
  set pFS to 0
  set pInGame to 0
  set myPath to getaProp(gAppSettings, #FE02_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_Fall to dsNewSound(myPath & "FLFL_01.wav", 0)
  dsSetVolume(pSND_Fall, myVolume)
  set pSND_Plof_List to []
  add(pSND_Plof_List, dsNewSound(myPath & "FLFL_02.wav", 0))
  add(pSND_Plof_List, dsNewSound(myPath & "FLFL_03.wav", 0))
  add(pSND_Plof_List, dsNewSound(myPath & "FLFL_04.wav", 0))
  repeat with myID in pSND_Plof_List
    dsSetVolume(myID, myVolume)
  end repeat
  set pSND_Plof_Count to count(pSND_Plof_List)
  set pSND_Plof to getAt(pSND_Plof_List, 1)
  set pSoundFlag to 0
  sendSprite(0, #addChannel, #Fles, pSprite)
  set the locH of sprite pSprite to -100
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pSoundFlag then
        dsPlay(pSND_Fall)
        set pSoundFlag to 0
      end if
      set the locV of sprite pSprite to the locV of sprite pSprite + 12
      if pFrame = pFrameCount then
        set pFS to 0
        if pCallBackFlag then
          sendSprite(0, #EventDone)
        end if
        exit
      end if
    else
      if pFS = 2 then
        if pFrame = 1 then
          if pSoundFlag then
            dsPlay(pSND_Plof)
          end if
          set the memberNum of sprite pSprite to pWolkMem
        else
          if pFrame = 2 then
            set the memberNum of sprite pSprite to pWolkMem + 1
          else
            if pFrame = 3 then
              set the locH of sprite pSprite to -100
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
  set pFrame to pFrame + 1
end

on mouseEnter me
  if not pEnable then
    exit
  end if
  setState_Active(gCursor)
end

on mouseLeave me
  if not pEnable then
    exit
  end if
  setState_Default(gCursor)
end

on mouseDown me
  if not pEnable then
    exit
  end if
  setState_Default(gCursor)
  set pFS to 0
  sendSprite(0, #FL_Select, pLetter, pSprite)
  set pEnable to 0
end

on setSound me
  set pSoundFlag to 1
end

on setCallBack me
  set pCallBackFlag to 1
end

on halt me
  set pFS to 0
end

on Fall me
  set pSoundFlag to 0
  set pCallBackFlag to 0
  set pFrame to 1
  set pFrameCount to 10
  set pFS to 1
end

on Plof me
  set pSoundFlag to 0
  set pCallBackFlag to 0
  set pEnable to 0
  set pSND_Plof to getAt(pSND_Plof_List, random(pSND_Plof_Count))
  set pFrame to 1
  set pFS to 2
end

on display me
  set the memberNum of sprite pSprite to pLetterMem
  set the loc of sprite pSprite to pLoc
end

on setData me, wLetter
  set pLetter to wLetter
  set pLetterMem to pMem + (charToNum(pLetter) - 65)
end

on enable me
  set pEnable to 1
  if rollOver(pSprite) then
    setState_Active(gCursor)
  end if
end

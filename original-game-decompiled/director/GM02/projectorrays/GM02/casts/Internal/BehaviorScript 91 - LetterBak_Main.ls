property pSprite, pSND_1, pSND_2, pFS, pFrame, pFrameCount, pSND_Letter, pFrameHold, pMaxLetters, pNofLetters, pAlfabetList, pWordSize, pWolkMem, pBakChannel, pFlesChannel, pLetterChannel, pFlesMem, pLetterMem, pString, pBakMemList, pBakPosList, pFlesPosList, pSND_LBNW, pLetterPosList, pLetterList, pLetterCount, pPlaceList, pHiLite_Index, pHiLite_Flag
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMaxLetters to 11
  set pWolkMem to the memberNum of member "LetterBakWolk"
  set pBakChannel to pSprite
  set pFlesChannel to pSprite + pMaxLetters
  set pLetterChannel to pFlesChannel + pMaxLetters
  set pFlesMem to the memberNum of sprite pFlesChannel
  set pLetterMem to the memberNum of sprite pLetterChannel
  set pBakMemList to []
  set pBakPosList to []
  set myC to pBakChannel + pMaxLetters - 1
  repeat with myChannel = pBakChannel to myC
    add(pBakMemList, the memberNum of sprite myChannel)
    add(pBakPosList, the loc of sprite myChannel)
    set the locH of sprite myChannel to -100
  end repeat
  set pFlesPosList to []
  set myC to pFlesChannel + pMaxLetters - 1
  repeat with myChannel = pFlesChannel to myC
    add(pFlesPosList, the loc of sprite myChannel)
    set the locH of sprite myChannel to -100
  end repeat
  set pLetterPosList to []
  set myC to pLetterChannel + pMaxLetters - 1
  repeat with myChannel = pLetterChannel to myC
    add(pLetterPosList, the loc of sprite myChannel)
    set the locH of sprite myChannel to -100
  end repeat
  set pFS to 0
  set myPath to getaProp(gAppSettings, #FE02_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_LBNW to dsNewSound(myPath & "LBNW.wav", 0)
  dsSetVolume(pSND_LBNW, myVolume)
  hide(me)
  sendSprite(0, #addChannel, #LB, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      dsPlay(pSND_LBNW)
      repeat with i = 1 to pLetterCount
        set the memberNum of sprite (pBakChannel + i - 1) to getAt(pBakMemList, i)
        set the loc of sprite (pBakChannel + i - 1) to getAt(pBakPosList, i)
        set the loc of sprite (pFlesChannel + i - 1) to getAt(pFlesPosList, i)
        set the memberNum of sprite (pFlesChannel + i - 1) to pFlesMem
        set the loc of sprite (pLetterChannel + i - 1) to getAt(pLetterPosList, i)
        set the memberNum of sprite (pLetterChannel + i - 1) to pLetterMem + (charToNum(getAt(pLetterList, i)) - 65)
      end repeat
      set pFS to 0
      sendSprite(0, #EventDone)
      exit
    else
      if pFS = 2 then
        if pFrame = 1 then
          repeat with i = 1 to pLetterCount
            set the memberNum of sprite (pBakChannel + i - 1) to pWolkMem + random(5) - 1
            set the locH of sprite (pFlesChannel + i - 1) to -100
            set the locH of sprite (pLetterChannel + i - 1) to -100
          end repeat
        else
          if pFrame = 2 then
            repeat with i = 1 to pLetterCount
              set the memberNum of sprite (pBakChannel + i - 1) to the memberNum of sprite (pBakChannel + i - 1) + 5
            end repeat
          else
            if pFrame = 3 then
              repeat with i = 1 to pLetterCount
                set the locH of sprite (pBakChannel + i - 1) to -100
              end repeat
              set pFS to 0
              sendSprite(0, #EventDone)
              exit
            end if
          end if
        end if
        set pFrame to pFrame + 1
      end if
    end if
  end if
end

on display me
  set pFrame to 1
  set pFS to 1
end

on setWord me, wList
  set pHiLite_Index to 1
  set pHiLite_Flag to 1
  set pLetterList to wList
  set pLetterCount to count(pLetterList)
  set pFrameCount to pLetterCount
  set pPlaceList to []
  repeat with i = 1 to pLetterCount
    add(pPlaceList, 0)
  end repeat
  set pOffsetList to []
end

on halt me
  set pFS to 0
end

on remove me
  set pFS to 2
  set pFrame to 1
end

on hide me
  set c to pMaxLetters - 1
  repeat with i = 0 to c
    set the locH of sprite (pBakChannel + i) to -100
    set the locH of sprite (pFlesChannel + i) to -100
    set the locH of sprite (pLetterChannel + i) to -100
  end repeat
end

on placeFles me, wLetter
  if getPos(pLetterList, wLetter) > 0 then
    set myIndex to 0
    repeat with i = 1 to pLetterCount
      if getAt(pLetterList, i) <> wLetter then
        next repeat
      end if
      if getAt(pPlaceList, i) = 1 then
        next repeat
      end if
      set myIndex to i
      setAt(pPlaceList, myIndex, 1)
      exit repeat
    end repeat
    if not myIndex then
    else
      set the memberNum of sprite (pFlesChannel + myIndex - 1) to pFlesMem + 1
    end if
  end if
end

on hilite me
  if pHiLite_Flag = 1 then
    set pHiLite_Flag to 2
    if pHiLite_Index > pLetterCount then
      repeat with i = 1 to pLetterCount
        set the memberNum of sprite (pFlesChannel + i - 1) to pFlesMem + 2
      end repeat
    else
      set the memberNum of sprite (pFlesChannel + pHiLite_Index - 1) to pFlesMem + 2
      set pHiLite_Index to pHiLite_Index + 1
    end if
  else
    if pHiLite_Flag = 2 then
      if pHiLite_Index > pLetterCount then
        repeat with i = 1 to pLetterCount
          set the memberNum of sprite (pFlesChannel + i - 1) to pFlesMem + 1
        end repeat
      else
        set the memberNum of sprite (pFlesChannel + pHiLite_Index - 2) to pFlesMem + 1
      end if
      set pHiLite_Flag to 1
    end if
  end if
end

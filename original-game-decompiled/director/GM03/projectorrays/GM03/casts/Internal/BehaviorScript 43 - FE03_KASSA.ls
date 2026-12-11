property pFS, pFrame, pLocH, pMemList, pChannels, pBTN_Channels, pBTN_UP_MemList, pBTN_DN_MemList, pBTN_Count, pBTN_Index

on beginSprite me
  set mySprite to the spriteNum of me
  set myMem to the memberNum of member "MIDX_FE03_KASSA_BTN"
  set pLocH to the locH of sprite (mySprite + 1)
  set pChannels to []
  repeat with i = 1 to 9
    set myChannel to mySprite + i
    add(pChannels, myChannel)
    set the locH of sprite myChannel to -200
  end repeat
  set pMemList to [31, 19, 1] + myMem
  set pFS to 0
  sendSprite(0, #addChannel, #Kassa, mySprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFrame = 1 then
        set pFrame to 2
        set pBTN_Index to random(pBTN_Count)
        set the memberNum of sprite getAt(pBTN_Channels, pBTN_Index) to getAt(pBTN_DN_MemList, pBTN_Index)
      else
        if pFrame = 2 then
          set pFrame to 1
          set the memberNum of sprite getAt(pBTN_Channels, pBTN_Index) to getAt(pBTN_UP_MemList, pBTN_Index)
        end if
      end if
    end if
  end if
end

on display me, wLevel
  set pBTN_Channels to []
  set pBTN_UP_MemList to []
  set pBTN_DN_MemList to []
  set myC to wLevel * 3
  repeat with i = 1 to myC
    set myChannel to getAt(pChannels, i)
    set myMem to getAt(pMemList, wLevel) + ((i - 1) * 2)
    add(pBTN_Channels, myChannel)
    set the locH of sprite myChannel to pLocH
    set the memberNum of sprite myChannel to myMem
    add(pBTN_UP_MemList, myMem)
  end repeat
  set pBTN_DN_MemList to duplicate(pBTN_UP_MemList)
  set pBTN_DN_MemList to pBTN_DN_MemList + 1
  set pBTN_Count to count(pBTN_Channels)
end

on startflash me
  set pFS to 1
  set pFrame to 1
end

on stopFlash me
  set pFS to 0
  set i to 1
  repeat with myChannel in pBTN_Channels
    set the memberNum of sprite myChannel to getAt(pBTN_UP_MemList, i)
    set i to i + 1
  end repeat
end

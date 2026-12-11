property pSprite, pLoc, pNofSprites, pData, pFrameList, pFrameIndex, pFrameCount, pTopChannel

on beginSprite me
  set pSprite to the spriteNum of me
  set pTopChannel to pSprite + 5
  sendSprite(0, #addChannel, #CONT, pSprite)
end

on update me
  if pFrameIndex > pFrameCount then
    hide(me)
    exit
  end if
  set myMemList to getAt(pFrameList, pFrameIndex)
  set i to pSprite
  repeat with myMem in myMemList
    set the loc of sprite i to pLoc
    set the memberNum of sprite i to myMem
    set i to i + 1
  end repeat
  repeat with Y = i to pTopChannel
    set the locH of sprite Y to -1000
  end repeat
  set pFrameIndex to pFrameIndex + 1
end

on hide me
  repeat with s = pSprite to pTopChannel
    set the locH of sprite s to -1000
  end repeat
end

on setAnim me, wIndex
  set pFrameList to getAt(pData, wIndex)
  set pFrameIndex to 1
  set pFrameCount to count(pFrameList)
end

on setLoc me, wLoc
  set pLoc to wLoc
end

on setData me, wType
  set pData to []
  set myMem to the memberNum of member "MIDX_FE01_BCCONTENT"
  if wType = 1 then
    add(pData, [[15]])
    add(pData, [[18]])
    add(pData, [[21]])
    add(pData, [[14], [14, 16]])
    add(pData, [[17], [17, 19]])
    add(pData, [[20], [20, 22]])
  else
    if wType = 2 then
      add(pData, [[18]])
      add(pData, [[21]])
      add(pData, [[17], [17, 19]])
      add(pData, [[20], [20, 22]])
      add(pData, [[17], [17, 18], [17, 18, 19]])
      add(pData, [[20], [20, 21], [20, 21, 22]])
    else
      if wType = 3 then
        add(pData, [[10], [1]])
        add(pData, [[9], [9, 11], [2]])
        add(pData, [[9], [9, 10], [9, 10, 11], [3]])
        add(pData, [[7], [7, 11], [7, 11, 13], [7, 11, 13, 9], [4]])
        add(pData, [[7], [7, 11], [7, 11, 13], [7, 11, 13, 9], [7, 11, 13, 9, 10], [5]])
        add(pData, [[7], [7, 8], [7, 8, 9], [7, 8, 9, 11], [7, 8, 9, 11, 12], [7, 8, 9, 11, 12, 13], [6]])
      end if
    end if
  end if
  set pData to pData + myMem
end

property pSprite, pMemList, pMem, pMemOffsetList, pSequenceList, pSequenceCount, pPlay, pFrame, pCount

on beginSprite me
  set pSprite to the spriteNum of me
  set pMemOffsetList to [[1, 2, 2, 2, 1, 0], [2, 2, 1, 0], [1, 2, 0, 0, 2, 2, 2, 1, 0], [2, 7, 7, 7, 7, 2, 2, 0], [2, 8, 8, 8, 8, 2, 2, 0]]
  set pSequenceCount to count(pMemOffsetList)
end

on exitFrame me
  if not pPlay then
    exit
  else
    if pPlay = 1 then
      if pFrame = pCount then
        set pMemList to getAt(pSequenceList, random(pSequenceCount))
        set pCount to count(pMemList)
        set pPlay to 2
        set pFrame to 0
      end if
    else
      if pFrame <= pCount then
        set the memberNum of sprite pSprite to getAt(pMemList, pFrame)
      else
        set pPlay to 1
        set pFrame to 0
        set pCount to 6 + random(18)
      end if
    end if
  end if
  set pFrame to pFrame + 1
end

on Start me
  set pMem to the memberNum of sprite pSprite
  set pSequenceList to pMemOffsetList + pMem
  set pFrame to 1
  set pCount to 1
  set pPlay to 1
end

on stop me
  set pPlay to 0
  set the memberNum of sprite pSprite to pMem
end

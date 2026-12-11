property pSprite, pFS, pFrame, pMem, pHold, pSequenceList, pSequenceCount, pSequence, pFrameCount

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pSequenceList to [[1, 2, 2, 2, 2, 0], [1, 2, 0], [2, 2, 2, 2, 1, 0], [1, 1, 2, 0]]
  set pSequenceCount to count(pSequenceList)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pHold > 0 then
        set pHold to pHold - 1
        exit
      end if
      set the memberNum of sprite pSprite to pMem + getAt(pSequence, pFrame)
      if pFrame = pFrameCount then
        set pHold to random(18)
        set pFrame to 0
        set pSequence to getAt(pSequenceList, random(pSequenceCount))
        set pFrameCount to count(pSequence)
      end if
    end if
  end if
  set pFrame to pFrame + 1
end

on stop me
  set pFS to 0
  set the memberNum of sprite pSprite to pMem
end

on Start me
  set pFS to 1
  set pHold to random(18)
  set pFrame to 1
  set pSequence to getAt(pSequenceList, random(pSequenceCount))
  set pFrameCount to count(pSequence)
end

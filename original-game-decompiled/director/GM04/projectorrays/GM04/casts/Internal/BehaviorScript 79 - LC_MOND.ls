property pFS, pFR, pFH, pSprite, pMem, pSequenceList, pSequenceCount, pSequence, pFrameCount

on beginSprite me
  set pSprite to the spriteNum of me
  set pSequenceList to [[2, 1, 0], [1, 0], [2, 0]]
  set pSequenceCount to count(pSequenceList)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFH > 0 then
        set pFH to pFH - 1
        exit
      end if
      set the memberNum of sprite pSprite to pMem + getAt(pSequence, pFR)
      if pFR = pFrameCount then
        set pFR to 0
        set pSequence to getAt(pSequenceList, random(pSequenceCount))
        set pFrameCount to count(pSequence)
      else
        set pFH to random(2)
      end if
    end if
  end if
  set pFR to pFR + 1
end

on setMem me
  set pMem to the memberNum of sprite pSprite
end

on stop me
  set pFS to 0
  set the memberNum of sprite pSprite to pMem
end

on open me
  set pFS to 0
  set the memberNum of sprite pSprite to pMem + random(2)
end

on Talk me
  set pFS to 1
  set pFR to 1
  set pSequence to getAt(pSequenceList, random(pSequenceCount))
  set pFrameCount to count(pSequence)
end

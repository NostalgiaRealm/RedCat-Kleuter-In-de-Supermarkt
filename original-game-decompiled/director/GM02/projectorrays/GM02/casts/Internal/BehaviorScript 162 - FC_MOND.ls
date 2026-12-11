property pSprite, pFS, pFrame, pMem, pHold, pSequenceList, pSequenceCount, pSequence, pFrameCount

on beginSprite me
  set pSprite to the spriteNum of me
  set pSequenceList to [[2, 1, 0], [1, 0], [2, 0]]
  set pSequenceCount to count(pSequenceList)
  sendSprite(0, #addChannel, #FCMOND, pSprite)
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
        set pFrame to 0
        set pSequence to getAt(pSequenceList, random(pSequenceCount))
        set pFrameCount to count(pSequence)
      else
        set pHold to random(2)
      end if
    end if
  end if
  set pFrame to pFrame + 1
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
  set pFrame to 1
  set pSequence to getAt(pSequenceList, random(pSequenceCount))
  set pFrameCount to count(pSequence)
end

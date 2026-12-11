property pLabel, pFS, pFR, pSprite, pMem, pLoc, pMemList, pEnable, pPlace_Flag

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pMemList to [pMem + 1, pMem + 2]
  set pEnable to 1
  sendSprite(0, #addChannel, #BTN, pSprite)
end

on enable me
  set pEnable to 1
end

on Disable me
  set pEnable to 0
end

on mouseEnter me
  if not pEnable then
    exit
  end if
  setState_Active(gCursor)
  set the memberNum of sprite pSprite to pMem + 1
end

on mouseLeave me
  if not pEnable then
    exit
  end if
  setState_Default(gCursor)
  set the memberNum of sprite pSprite to pMem
end

on mouseDown me
  if not pEnable then
    exit
  end if
  setState_Default(gCursor)
  set the memberNum of sprite pSprite to pMem
  sendSprite(0, #BTN_CLICK, pSprite)
end

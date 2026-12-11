property pSprite, pMem, pEnable

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pEnable to 1
  sendSprite(0, #addChannel, #BTN_PLV, pSprite)
end

on Disable me
  set pEnable to 0
  set the memberNum of sprite pSprite to pMem + 2
end

on enable me
  set pEnable to 1
  set the memberNum of sprite pSprite to pMem
end

on mouseEnter me
  if not pEnable then
    exit
  end if
  set the memberNum of sprite pSprite to pMem + 1
  setState_Active(gCursor)
end

on mouseLeave me
  if not pEnable then
    exit
  end if
  set the memberNum of sprite pSprite to pMem
  setState_Default(gCursor)
end

on mouseDown me
  if not pEnable then
    exit
  end if
  set pEnable to 0
  set the memberNum of sprite pSprite to pMem + 2
  setState_Default(gCursor)
  sendSprite(0, #BTN_PLV, pSprite)
end

property pSprite, pMem, pEnable

on beginSprite me
  set pSprite to the spriteNum of me
  set pEnable to 0
  sendSprite(0, #addChannel, #KasKey, pSprite)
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
  set pEnable to 0
  set the memberNum of sprite pSprite to pMem + 1
  sendSprite(0, #KasKey_Select, pSprite)
end

on reset me
  set the memberNum of sprite pSprite to pMem
end

on enable me
  set pEnable to 1
  set pMem to the memberNum of sprite pSprite
  if rollOver(pSprite) then
    setState_Active(gCursor)
  end if
end

on Disable me
  set pEnable to 0
  if rollOver(pSprite) then
    setState_Default(gCursor)
  end if
end

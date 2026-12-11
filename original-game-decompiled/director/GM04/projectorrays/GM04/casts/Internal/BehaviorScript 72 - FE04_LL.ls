property pSprite, pMem, pLocH, pEnable

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pLocH to the locH of sprite pSprite
  set pEnable to 0
  sendSprite(0, #addChannel, #LL, pSprite)
end

on set me, wNum
  set the memberNum of sprite pSprite to pMem + wNum - 1
end

on place me
  set the locH of sprite pSprite to pLocH
end

on hide me
  set the locH of sprite pSprite to -400
end

on enable me
  if rollOver(pSprite) then
    setState_Active(gCursor)
  end if
  set pEnable to 1
end

on Disable me
  if rollOver(pSprite) then
    setState_Default(gCursor)
  end if
  set pEnable to 0
end

on mouseDown me
  if not pEnable then
    exit
  end if
  sendSprite(0, #select, pSprite)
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

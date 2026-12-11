property pSprite, pMemList, pSwitch, pMem1, pMem2
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set myMem to the memberNum of sprite pSprite
  set pMemList to [[myMem, myMem + 1], [myMem + 2, myMem + 3]]
  set pSwitch to getaProp(gAppSettings, #HELP) + 1
  set myMemList to getAt(pMemList, pSwitch)
  set pMem1 to getAt(myMemList, 1)
  set pMem2 to getAt(myMemList, 2)
  set the memberNum of sprite pSprite to pMem1
  sendSprite(0, #addChannel, #BTN_HLP, pSprite)
end

on switch me
  if pSwitch = 1 then
    set pSwitch to 2
  else
    set pSwitch to 1
  end if
  setaProp(gAppSettings, #HELP, pSwitch - 1)
  set myMemList to getAt(pMemList, pSwitch)
  set pMem1 to getAt(myMemList, 1)
  set pMem2 to getAt(myMemList, 2)
  set the memberNum of sprite pSprite to pMem1
end

on mouseEnter me
  set the memberNum of sprite pSprite to pMem2
  setState_Active(gCursor)
end

on mouseLeave me
  set the memberNum of sprite pSprite to pMem1
  setState_Default(gCursor)
end

on mouseDown me
  sendSprite(0, #BTN_Help, pSwitch)
  switch(me)
end

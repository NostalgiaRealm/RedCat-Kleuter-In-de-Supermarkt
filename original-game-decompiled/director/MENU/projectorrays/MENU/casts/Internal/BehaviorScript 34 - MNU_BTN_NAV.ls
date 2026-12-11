property pSprite, pMem, pEnable, pMouseEnter_Flag, pFeedback_Delay, pFeedBack_Flag, pFR
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pEnable to 0
  set pMouseEnter_Flag to 0
  set pFeedBack_Flag to 0
  set pFeedback_Delay to getaProp(gAppSettings, #BTN_FB_DELAY)
  sendSprite(0, #addChannel, #BTN_NAV, pSprite)
end

on exitFrame me
  if not pEnable then
    exit
  end if
  if not pMouseEnter_Flag then
    exit
  end if
  if pFeedBack_Flag = 1 then
    exit
  end if
  if pFR = pFeedback_Delay then
    set pFeedBack_Flag to 1
    sendSprite(0, #BTN_ROLLOVER, pSprite)
  end if
  set pFR to pFR + 1
end

on Disable me
  set pEnable to 0
end

on enable me
  set pEnable to 1
  if rollOver(pSprite) then
    mouseEnter(me)
  end if
end

on mouseEnter me
  if not pEnable then
    exit
  end if
  set the memberNum of sprite pSprite to pMem + 1
  setState_Active(gCursor)
  set pFR to 1
  set pFeedBack_Flag to 0
  set pMouseEnter_Flag to 1
end

on mouseLeave me
  if not pEnable then
    exit
  end if
  set the memberNum of sprite pSprite to pMem
  setState_Default(gCursor)
  if pMouseEnter_Flag = 1 then
    sendSprite(0, #BTN_ROLLOFF, pSprite)
    set pMouseEnter_Flag to 0
  end if
end

on mouseDown me
  if not pEnable then
    exit
  end if
  if pMouseEnter_Flag = 1 then
    sendSprite(0, #BTN_ROLLOFF, pSprite)
    set pMouseEnter_Flag to 0
  end if
  set pEnable to 0
  set the memberNum of sprite pSprite to pMem
  setState_Default(gCursor)
  sendSprite(0, #BTN_NAV, pSprite)
end

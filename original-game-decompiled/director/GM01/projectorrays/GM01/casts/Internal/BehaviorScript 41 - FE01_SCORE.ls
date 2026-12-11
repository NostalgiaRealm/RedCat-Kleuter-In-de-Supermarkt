property pFS, pFR, pSprite, pMem
global gAppSetting

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pFS to 0
  sendSprite(0, #addChannel, #SCLT, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  end if
  if pFS = 1 then
    if pFR = 1 then
      set the memberNum of sprite pSprite to pMem + 1
    else
      if pFR = 2 then
        set the memberNum of sprite pSprite to pMem + 2
        set pFR to 0
      end if
    end if
  end if
  set pFR to pFR + 1
end

on startflash me
  set pFS to 1
  set pFR to 1
end

on stopFlash me
  set the memberNum of sprite pSprite to pMem + 1
  set pFS to 0
end

on setOFF me
  set the memberNum of sprite pSprite to pMem
end

on halt me
  set pFS to 0
end

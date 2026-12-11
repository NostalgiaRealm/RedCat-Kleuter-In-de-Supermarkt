property pLabel, pFS, pFR, pSprite, pMem, pLoc, pMemList, pEnable, pPlace_Flag

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pMemList to [pMem + 1, pMem + 2]
  set pEnable to 1
  sendSprite(0, #addChannel, #BTN_BACK, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFR = 1 then
        if not pPlace_Flag then
          set pPlace_Flag to 1
          set the loc of sprite pSprite to pLoc
        end if
        set the memberNum of sprite pSprite to getAt(pMemList, 1)
        set pFR to 2
      else
        if pFR = 2 then
          set the memberNum of sprite pSprite to getAt(pMemList, 2)
          set pFR to 1
        end if
      end if
    end if
  end if
end

on startflash me
  set pFR to 1
  set pFS to 1
end

on stopFlash me
  set the memberNum of sprite pSprite to pMem
  set pFS to 0
end

on enable me
  set pEnable to 1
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
  sendSprite(0, #BTN_BACK)
end

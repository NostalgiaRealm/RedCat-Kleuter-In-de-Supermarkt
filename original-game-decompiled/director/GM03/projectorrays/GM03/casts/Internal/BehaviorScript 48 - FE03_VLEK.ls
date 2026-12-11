property pFS, pSprite

on beginSprite me
  set pSprite to the spriteNum of me
  set pFS to 0
  sendSprite(0, #addChannel, #VLEK, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      set myLocH to the locH of sprite pSprite
      if myLocH > 480 then
        set myLocH to -480
      else
        set myLocH to myLocH + 6
      end if
      set the locH of sprite pSprite to myLocH
    end if
  end if
end

on Start me
  set pFS to 1
end

on stop me
  set pFS to 0
end

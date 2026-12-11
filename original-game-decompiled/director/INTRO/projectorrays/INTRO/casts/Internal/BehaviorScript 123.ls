property pFR, pStopFlag

on beginSprite me
  set pFR to 1
  set pStopFlag to 0
end

on exitFrame
  if not pStopFlag then
    if pFR = 24 then
      set pStopFlag to 1
      go(1, "MENU")
    end if
    set pFR to pFR + 1
  end if
  go(the frame)
end

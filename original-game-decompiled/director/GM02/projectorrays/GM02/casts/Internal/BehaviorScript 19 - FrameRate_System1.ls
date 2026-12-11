property pTimer, pFR

on beginSprite me
  set pTimer to the timer + 60
end

on exitFrame me
  if the timer > pTimer then
    put pFR into field "FrameRate"
    set pTimer to the timer + 60
    set pFR to 1
    exit
  else
    set pFR to pFR + 1
  end if
end

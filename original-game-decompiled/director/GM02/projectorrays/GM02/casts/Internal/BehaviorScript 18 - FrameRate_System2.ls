property pTimer

on beginSprite me
  set pTimer to the timer
end

on exitFrame me
  put 60 / (the timer - pTimer) into field "FrameRate"
  set pTimer to the timer
end

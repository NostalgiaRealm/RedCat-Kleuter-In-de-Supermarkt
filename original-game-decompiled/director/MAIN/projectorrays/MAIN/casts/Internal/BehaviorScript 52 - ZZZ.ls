property pDown_Flag

on beginSprite me
  set pDown_Flag to 0
end

on idle
  if not pDown_Flag then
    if the mouseDown then
      set pDown_Flag to 1
      beep()
    end if
  end if
end

on exitFrame
  go(the frame)
end

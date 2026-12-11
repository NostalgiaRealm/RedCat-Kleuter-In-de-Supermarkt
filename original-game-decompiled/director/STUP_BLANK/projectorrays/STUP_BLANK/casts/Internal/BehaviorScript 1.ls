property pFS

on beginSprite me
  set pFS to #START
end

on exitFrame me
  if not pFS then
  else
    call(pFS, me)
  end if
  go(the frame)
end

on START me
  go(1, "MAIN")
  set pFS to 0
end

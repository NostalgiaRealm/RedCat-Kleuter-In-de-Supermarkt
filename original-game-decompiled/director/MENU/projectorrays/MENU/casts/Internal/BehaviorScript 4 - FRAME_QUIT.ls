property pFS

on beginSprite me
  set pFS to #FS_QUIT
end

on exitFrame me
  if not pFS then
  else
    call(pFS, me)
  end if
  go(the frame)
end

on FS_QUIT me
  set pFS to 0
  quit()
end

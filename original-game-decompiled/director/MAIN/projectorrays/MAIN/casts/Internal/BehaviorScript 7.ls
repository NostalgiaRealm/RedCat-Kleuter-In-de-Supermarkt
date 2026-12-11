property pFS, pFH

on beginSprite me
  set pFS to #FS_START
end

on exitFrame me
  if not pFS then
  else
    if not pFH then
      call(pFS, me)
    else
      set pFH to pFH - 1
    end if
  end if
  go(the frame)
end

on FS_START me
  go(1, "START")
  set pFS to 0
end

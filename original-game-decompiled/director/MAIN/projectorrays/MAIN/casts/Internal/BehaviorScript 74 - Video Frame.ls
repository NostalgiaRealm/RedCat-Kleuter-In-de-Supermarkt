property pFS, pDown_Flag, pVideo_Channel, pVideo_Mem, pVideo_Present, pVideo_Duration

on beginSprite me
  set pVideo_Mem to member "Video"
  set pVideo_Present to the videoForWindowsPresent
  set pVideo_Channel to 120
  set pDown_Flag to 0
  set pFS to #FS_Init
end

on exitFrame me
  if not pFS then
  else
    call(pFS, me)
  end if
  go(the frame)
end

on idle
  if not pDown_Flag then
    if the mouseDown then
      set pDown_Flag to 1
      go(1, "INTRO")
      set pFS to 0
    end if
  end if
end

on FS_Init me
  if pVideo_Present then
    preLoad(member pVideo_Mem)
    set pVideo_Duration to the duration of member pVideo_Mem
    set the loc of sprite pVideo_Channel to point(320, 240)
    set the member of sprite pVideo_Channel to pVideo_Mem
    set pFS to #FS_PlayVideo
  else
    go(1, "INTRO")
    set pFS to 0
  end if
end

on FS_PlayVideo me
  if the movieTime of sprite pVideo_Channel = pVideo_Duration then
    go(1, "INTRO")
    set pFS to 0
  end if
end

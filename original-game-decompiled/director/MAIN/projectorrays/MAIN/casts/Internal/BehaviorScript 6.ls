property pFS, pFH, pBTN_Channels, pCRS_L, pCRS_T, pCRS_R, pCRS_B
global gAppSettings

on beginSprite me
  set pCRS_L to getaProp(gAppSettings, #CURSOR_LEFT)
  set pCRS_T to getaProp(gAppSettings, #CURSOR_TOP)
  set pCRS_R to getaProp(gAppSettings, #CURSOR_RIGHT)
  set pCRS_B to getaProp(gAppSettings, #CURSOR_BOTTOM)
  set pFS to 0
  set pFH to 0
  set pBTN_Channels to []
end

on idle me
  set myMH to the mouseH
  set myMV to the mouseV
  set myRH to min(pCRS_R, max(pCRS_L, myMH))
  set myRV to min(pCRS_B, max(pCRS_T, myMV))
  if (myMH <> myRH) or (myMV <> myRV) then
    SetCursorPos(the stageLeft + myRH, the stageTop + myRV)
  end if
  set the locH of sprite 119 to the mouseH
  set the locV of sprite 119 to the mouseV
  updateStage()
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

on BTN_CLICK me, wChannel
  repeat with myChannel in pBTN_Channels
    sendSprite(myChannel, #Disable)
  end repeat
  if getPos(pBTN_Channels, wChannel) = 1 then
    set pFS to #FS_QUIT
  else
    if getPos(pBTN_Channels, wChannel) = 2 then
      set pFS to #FS_VERIFY
    end if
  end if
end

on addChannel me, wLabel, wChannel
  if wLabel = #BTN then
    add(pBTN_Channels, wChannel)
  end if
end

on FS_QUIT me
  set pFS to 0
  quit()
end

on FS_VERIFY me
  set pFS to 0
  set the locH of sprite 119 to -200
  go("VERIFY")
end

property pFS, pFH, pBTN_Channels, pPath_Audio_Music, pPath_Audio_Voice, pPath_Audio_SndFx, pLevel_Audio_Music, pLevel_Audio_Voice, pLevel_Audio_SndFx, pCRS_L, pCRS_T, pCRS_R, pCRS_B
global gSND_MenuMusic, gSND_MenuBTN

on beginSprite me
  set pPath_Audio_Music to getaProp(gAppSettings, #MNU_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #MNU_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #MNU_PATH_SNDFX)
  set pLevel_Audio_Music to getaProp(gAppSettings, #VOLUME_MUSIC)
  set pLevel_Audio_Voice to getaProp(gAppSettings, #VOLUME_VOICE)
  set pLevel_Audio_SndFx to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pCRS_L to getaProp(gAppSettings, #CURSOR_LEFT)
  set pCRS_T to getaProp(gAppSettings, #CURSOR_TOP)
  set pCRS_R to getaProp(gAppSettings, #CURSOR_RIGHT)
  set pCRS_B to getaProp(gAppSettings, #CURSOR_BOTTOM)
  dsOpen()
  if not voidp(gSND_MenuBTN) then
    dsDelSound(gSND_MenuBTN)
    set gSND_MenuBTN to VOID
  end if
  set gSND_MenuBTN to dsNewSound(pPath_Audio_Voice & "STOP_01.wav", 0)
  dsSetVolume(gSND_MenuBTN, pLevel_Audio_Voice)
  dsPlay(gSND_MenuBTN)
  set pBTN_Channels to []
  set pFS to 0
  set pFH to 0
end

on endSprite
  dsClose()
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

on InitFrame me
end

on BTN_CLICK me, wChannel
  if not voidp(gSND_MenuBTN) then
    dsDelSound(gSND_MenuBTN)
    set gSND_MenuBTN to VOID
  end if
  if getPos(pBTN_Channels, wChannel) = 1 then
    set gSND_MenuBTN to dsNewSound(pPath_Audio_Voice & "STOP_03.wav", 0)
    set pFS to #FS_back
  else
    if getPos(pBTN_Channels, wChannel) = 2 then
      set gSND_MenuBTN to dsNewSound(pPath_Audio_Voice & "STOP_02.wav", 0)
      set pFS to #FS_QUIT
    end if
  end if
  dsSetVolume(gSND_MenuBTN, pLevel_Audio_Voice)
  dsPlay(gSND_MenuBTN)
  repeat with myChannel in pBTN_Channels
    sendSprite(myChannel, #Disable)
  end repeat
end

on addChannel me, wLabel, wChannel
  if wLabel = #BTN then
    add(pBTN_Channels, wChannel)
  end if
end

on FS_QUIT me
  if dsIsPlaying(gSND_MenuBTN) then
    exit
  end if
  if the runMode = "Projector" then
    KeysUnBlock()
  end if
  go("QUIT")
  set FS to 0
end

on FS_back me
  if dsIsPlaying(gSND_MenuBTN) then
    exit
  end if
  setaProp(gAppSettings, #MNU_UL, -1)
  set gSND_MenuMusic to VOID
  go("MENU")
  set FS to 0
end

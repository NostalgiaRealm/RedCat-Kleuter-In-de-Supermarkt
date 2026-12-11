global gAppSettings, gChannel_MUSIC, gChannel_VOICE, gChannel_SNDFX

on prepareMovie
  cursor(200)
  if voidp(gAppSettings) then
    set gAppSettings to [:]
    setaProp(gAppSettings, #INTRO_PATH_MUSIC, the pathName & "DATA2\")
    setaProp(gAppSettings, #INTRO_PATH_VOICE, the pathName & "DATA2\")
    setaProp(gAppSettings, #INTRO_PATH_SNDFX, the pathName & "DATA2\")
    setaProp(gAppSettings, #INTRO_VOLUME_MUSIC, -450)
    setaProp(gAppSettings, #INTRO_VOLUME_VOICE, 0)
    setaProp(gAppSettings, #INTRO_VOLUME_SNDFX, 0)
  end if
  dsOpen()
  set gChannel_MUSIC to dsNewSound(getaProp(gAppSettings, #INTRO_PATH_MUSIC) & "MUSIC_IN.wav", 0)
  dsSetVolume(gChannel_MUSIC, getaProp(gAppSettings, #INTRO_VOLUME_MUSIC))
  dsSetLoop(gChannel_MUSIC, 1)
  dsPlay(gChannel_MUSIC)
end

on stopMovie
  dsClose()
end

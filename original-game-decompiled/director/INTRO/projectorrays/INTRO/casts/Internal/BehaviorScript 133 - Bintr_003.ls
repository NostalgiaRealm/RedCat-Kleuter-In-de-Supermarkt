global gAppSettings, gChannel_MUSIC, gChannel_VOICE, gChannel_SNDFX

on play
  set myP_VOICE to getaProp(gAppSettings, #INTRO_PATH_VOICE)
  set myP_SNDFX to getaProp(gAppSettings, #INTRO_PATH_SNDFX)
  set myV_VOICE to getaProp(gAppSettings, #INTRO_VOLUME_VOICE)
  set myV_SNDFX to getaProp(gAppSettings, #INTRO_VOLUME_SNDFX)
  if not voidp(gChannel_VOICE) then
    dsDelSound(gChannel_VOICE)
  end if
  set gChannel_VOICE to dsNewSound(myP_VOICE & "Bintr_003.wav", 0)
  dsSetVolume(gChannel_VOICE, myV_VOICE)
  dsPlay(gChannel_VOICE)
end

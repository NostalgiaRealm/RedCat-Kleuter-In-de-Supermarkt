global gAppSettings, gChannel_MUSIC, gChannel_VOICE, gChannel_SNDFX

on play
  set myP_VOICE to getaProp(gAppSettings, #INTRO_PATH_VOICE)
  set myP_SNDFX to getaProp(gAppSettings, #INTRO_PATH_SNDFX)
  set myV_VOICE to getaProp(gAppSettings, #INTRO_VOLUME_VOICE)
  set myV_SNDFX to getaProp(gAppSettings, #INTRO_VOLUME_SNDFX)
  if not voidp(gChannel_SNDFX) then
    dsDelSound(gChannel_SNDFX)
  end if
  set gChannel_SNDFX to dsNewSound(myP_SNDFX & "BRZF_01.wav", 0)
  dsSetVolume(gChannel_SNDFX, myV_SNDFX)
  dsPlay(gChannel_SNDFX)
end

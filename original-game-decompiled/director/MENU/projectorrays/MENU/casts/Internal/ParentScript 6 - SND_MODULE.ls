property pPath_Audio_Music, pPath_Audio_Voice, pPath_Audio_SndFx, pLevel_Audio_Music, pLevel_Audio_Voice, pLevel_Audio_SndFx, pMusic

on new me
  return me
end

on init me
  set pPath_Audio_Music to getaProp(gAppSettings, #MNU_PATH_MUSIC)
  set pPath_Audio_Voice to getaProp(gAppSettings, #MNU_PATH_VOICE)
  set pPath_Audio_SndFx to getaProp(gAppSettings, #MNU_PATH_SNDFX)
  set pLevel_Audio_Music to getaProp(gAppSettings, #VOLUME_MUSIC)
  set pLevel_Audio_Voice to getaProp(gAppSettings, #VOLUME_VOICE)
  set pLevel_Audio_SndFx to getaProp(gAppSettings, #VOLUME_SNDFX)
  dsOpen()
  set pMusic to dsNewSound(pPath_Audio_Music & getaProp(gAppSettings, #MNU_FILE_MUSIC), 0)
  dsSetLoop(pMusic, 1)
  dsSetVolume(pMusic, pLevel_Audio_Music)
  dsPlay(pMusic)
end

property pFS, pFH, pFrame, pSprite, pMem, pLocH, pWolkMem, pSND_Display, pSND_Plof, pEnableKassaButtonsFlag, pAudioFlag
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pLocH to the locH of sprite pSprite
  set the locH of sprite pSprite to -300
  set myMem to the memberNum of sprite pSprite
  set pWolkMem to myMem + 1
  set myPath to getaProp(gAppSettings, #FE03_PATH_SNDFX)
  set myLevel to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_Display to dsNewSound(myPath & "LBDFX_01.wav", 0)
  set pSND_Plof to dsNewSound(myPath & "LBDFX_02.wav", 0)
  dsSetVolume(pSND_Display, myLevel)
  set pSND_Plof to dsNewSound(myPath & "LBDFX_02.wav", 0)
  set pFS to 0
  sendSprite(0, #addChannel, #LBD, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFrame = 1 then
        if pAudioFlag then
          dsPlay(pSND_Plof)
        end if
        set the memberNum of sprite pSprite to pWolkMem
      else
        if pFrame = 2 then
          set the memberNum of sprite pSprite to pWolkMem + 1
        else
          if pFrame = 3 then
            set the locH of sprite pSprite to -300
            set pFS to 0
            sendSprite(0, #EventDone)
          end if
        end if
      end if
    else
      if pFS = 2 then
        set myLocH to the locH of sprite pSprite
        if not pEnableKassaButtonsFlag then
          if the left of sprite pSprite > 0 then
            set pEnableKassaButtonsFlag to 1
            sendSprite(0, #enable_Kassa)
          end if
        end if
        if myLocH < 530 then
          set myLocH to myLocH + 6
          set the locH of sprite pSprite to myLocH
        else
          set pFS to 0
          sendSprite(0, #EventDone)
        end if
      end if
    end if
  end if
  set pFrame to pFrame + 1
end

on display me
  set the locH of sprite pSprite to pLocH
end

on Plof me, wFlag
  set pAudioFlag to wFlag
  set pFS to 1
  set pFrame to 1
end

on halt me
  set pFS to 0
end

on roll me
  set the locH of sprite pSprite to 0 - (the width of member pMem / 2) - 2
  set pEnableKassaButtonsFlag to 0
  set pFS to 2
end

on setMem me, wMem
  set pMem to wMem
  set the memberNum of sprite pSprite to pMem
end

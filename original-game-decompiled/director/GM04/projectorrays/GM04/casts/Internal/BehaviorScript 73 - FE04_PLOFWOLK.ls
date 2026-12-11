property pFS, pFR, pSprite, pMem, pLoc, pSND_Plof
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set the locH of sprite pSprite to -400
  set myPath to getaProp(gAppSettings, #FE04_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_Plof to dsNewSound(myPath & "LLZF_01.wav", 0)
  dsSetVolume(pSND_Plof, myVolume)
  set pFS to 0
  sendSprite(0, #addChannel, #PLW, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFR = 1 then
        dsPlay(pSND_Plof)
        set the loc of sprite pSprite to pLoc
        set the memberNum of sprite pSprite to pMem
      else
        if pFR = 2 then
          set the memberNum of sprite pSprite to pMem + 1
        else
          if pFR = 3 then
            set the locH of sprite pSprite to -400
            set pFS to 0
          end if
        end if
      end if
    end if
  end if
  set pFR to pFR + 1
end

on Plof me, wLoc
  set pLoc to wLoc
  set pFS to 1
  set pFR to 1
end

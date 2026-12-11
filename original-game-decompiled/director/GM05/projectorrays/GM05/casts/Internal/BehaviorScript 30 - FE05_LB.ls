property pFS, pFR, pSprite, pMem, pLocH, pLetterMIDX, pPlofMIDX, pPlofMem, pCallBackFlag, pEnable, pSND_LB
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pLocH to the locH of sprite pSprite
  set pLetterMIDX to the memberNum of member "MIDX_FE05_LT"
  set pPlofMIDX to the memberNum of member "MIDX_FE05_LBPLOF"
  set pCallBackFlag to 0
  set the locH of sprite pSprite to -400
  set the locH of sprite (pSprite + 1) to -400
  set pEnable to 0
  set myPath to getaProp(gAppSettings, #FE05_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_LB to dsNewSound(myPath & "LB_SHOW.wav", 0)
  dsSetVolume(pSND_LB, myVolume)
  sendSprite(0, #addChannel, #LB, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFR = 1 then
        dsPlay(pSND_LB)
        set the memberNum of sprite pSprite to pMem + 2
      else
        if pFR = 2 then
          set the memberNum of sprite pSprite to pMem + 3
        else
          if pFR = 3 then
            set the memberNum of sprite pSprite to pMem + 4
          else
            if pFR = 4 then
              set the memberNum of sprite pSprite to pMem + 5
              set the locH of sprite (pSprite + 1) to pLocH
            else
              if pFR = 5 then
                set pFS to 0
                sendSprite(0, #EventDone)
              end if
            end if
          end if
        end if
      end if
    else
      if pFS = 2 then
        if pFR = 1 then
          set the locH of sprite (pSprite + 1) to -100
          set the memberNum of sprite pSprite to pPlofMem
        else
          if pFR = 2 then
            set the memberNum of sprite pSprite to pPlofMem + 1
          else
            if pFR = 3 then
              set the locH of sprite pSprite to -100
              set pFS to 0
              exit
            end if
          end if
        end if
      end if
    end if
  end if
  set pFR to pFR + 1
end

on halt me
  set pFS to 0
end

on setCallBack me
  set pCallBackFlag to 1
end

on reset me, wLetter, wLocH
  set pLocH to wLocH
  set pCallBackFlag to 0
  set pEnable to 1
  set the memberNum of sprite pSprite to pMem
  set the memberNum of sprite (pSprite + 1) to pLetterMIDX + charToNum(wLetter) - 64
  set the locH of sprite pSprite to pLocH
  set the locH of sprite (pSprite + 1) to pLocH
end

on hideLetter me
  set the memberNum of sprite pSprite to pMem + 1
  set the locH of sprite (pSprite + 1) to -400
end

on showLetter me
  set pFS to 1
  set pFR to 1
end

on Plof me
  if not pEnable then
    exit
  end if
  set pEnable to 0
  set pPlofMem to pPlofMIDX + getAt([1, 3, 5], random(3))
  set pFR to 1
  set pFS to 2
end

property pFS, pFR, pFH, pSprite, pMem, pLocH, pBTN_Channels, pBTN_Channel, pSND_WalkOut1, pSND_WalkOut2, pSND_WalkIn
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of member "MIDX_FE04_RCUL"
  set pLocH to 500
  set myPath to getaProp(gAppSettings, #FE04_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_WalkIn to dsNewSound(myPath & "RCZF_01.wav", 0)
  set pSND_WalkOut1 to dsNewSound(myPath & "RCZF_02.wav", 0)
  set pSND_WalkOut2 to dsNewSound(myPath & "RCZF_03.wav", 0)
  dsSetVolume(pSND_WalkIn, myVolume)
  dsSetVolume(pSND_WalkOut1, myVolume)
  dsSetVolume(pSND_WalkOut2, myVolume)
  set the locH of sprite pSprite to -200
  set the locH of sprite (pSprite + 1) to -200
  set the locH of sprite (pSprite + 2) to -200
  set the locH of sprite (pSprite + 3) to -200
  set pBTN_Channel to 0
  sendSprite(0, #addChannel, #RCUL, pSprite)
end

on endSprite me
  dsDelSound(pSND_WalkIn)
  dsDelSound(pSND_WalkOut1)
  dsDelSound(pSND_WalkOut2)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFR = 1 then
        dsPlay(pSND_WalkIn)
        set the memberNum of sprite pSprite to pMem + 3
        set the locH of sprite pSprite to pLocH
      else
        if pFR = 2 then
          set the memberNum of sprite pSprite to pMem + 4
        else
          if pFR = 3 then
            set the memberNum of sprite pSprite to pMem + 6
            set the memberNum of sprite (pSprite + 1) to pMem + 7
            set the memberNum of sprite (pSprite + 2) to pMem + 10
            set the memberNum of sprite (pSprite + 3) to pMem + 14
            set the locH of sprite (pSprite + 1) to pLocH
            set the locH of sprite (pSprite + 2) to pLocH
            set the locH of sprite (pSprite + 3) to pLocH
            set pFS to 0
            sendSprite(pSprite + 2, #Start)
            sendSprite(0, #EventDone)
          end if
        end if
      end if
    else
      if pFS = 2 then
        if pFH > 0 then
          set pFH to pFH - 1
          exit
        end if
        if pFR = 1 then
          dsPlay(pSND_WalkOut1)
          set the locH of sprite (pSprite + 1) to -200
          set the locH of sprite (pSprite + 2) to -200
          set the locH of sprite (pSprite + 3) to -200
          set the memberNum of sprite pSprite to pMem + 5
          set pFH to 4
        else
          if pFR = 2 then
            dsPlay(pSND_WalkOut2)
            set the memberNum of sprite pSprite to pMem + 3
            set the memberNum of sprite (pSprite + 1) to pMem + 1
            set the locH of sprite (pSprite + 1) to pLocH
          else
            if pFR = 3 then
              set the locH of sprite pSprite to -200
              set the memberNum of sprite (pSprite + 1) to pMem + 2
            else
              if pFR = 4 then
                set the locH of sprite (pSprite + 1) to -200
                set pFS to 0
                sendSprite(0, #EventDone)
              end if
            end if
          end if
        end if
      end if
    end if
  end if
  set pFR to pFR + 1
end

on WalkIn me
  set pFS to 1
  set pFR to 1
end

on WalkOut me
  sendSprite(pSprite + 2, #stop)
  set pFS to 2
  set pFR to 1
end

on halt me
  set pFS to 0
  sendSprite(pSprite + 1, #stop)
  sendSprite(pSprite + 2, #stop)
  sendSprite(pBTN_Channel, #stopFlash)
end

on A1 me
  set the memberNum of sprite (pSprite + 3) to pMem + 15
end

on A2 me
  set the memberNum of sprite (pSprite + 3) to pMem + 16
end

on A3 me
  set the memberNum of sprite (pSprite + 3) to pMem + 17
end

on A4 me
  set the memberNum of sprite (pSprite + 3) to pMem + 18
end

on A5 me
  set the memberNum of sprite (pSprite + 3) to pMem + 19
end

on A6 me
  set the memberNum of sprite (pSprite + 3) to pMem + 20
end

on A7 me
  set the memberNum of sprite (pSprite + 3) to pMem + 21
end

on AX me
  set the memberNum of sprite (pSprite + 3) to pMem + 14
end

on S1 me
  sendSprite(pBTN_Channel, #startflash)
end

on SX me
  sendSprite(pBTN_Channel, #stopFlash)
end

on MX me
  sendSprite(pSprite + 1, #stop)
end

on M1 me
  sendSprite(pSprite + 1, #open)
end

on M2 me
  sendSprite(pSprite + 1, #Talk)
end

on setBTN_Channel me, wChannel
  set pBTN_Channel to wChannel
end

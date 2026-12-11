property pFS, pFR, pFH, pSprite, pMem, pLocH, pSND_WalkOut1, pSND_WalkOut2, pSND_WalkIn, pMond_Channel, pOog_Channel, pArm1_Channel, pArm2_Channel
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of member "MIDX_RCUL"
  set pLocH to the locH of sprite pSprite
  set pMond_Channel to pSprite + 1
  set pOog_Channel to pSprite + 2
  set pArm1_Channel to pSprite + 3
  set pArm2_Channel to pSprite + 4
  set myPath to getaProp(gAppSettings, #MNU_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_WalkIn to dsNewSound(myPath & "RCZF_01.wav", 0)
  set pSND_WalkOut1 to dsNewSound(myPath & "RCZF_02.wav", 0)
  set pSND_WalkOut2 to dsNewSound(myPath & "RCZF_03.wav", 0)
  dsSetVolume(pSND_WalkIn, myVolume)
  dsSetVolume(pSND_WalkOut1, myVolume)
  dsSetVolume(pSND_WalkOut2, myVolume)
  if getaProp(gAppSettings, #MNU_UL) >= 0 then
    set myRE to pSprite + 4
    repeat with myChannel = pSprite to myRE
      set the locH of sprite myChannel to -200
    end repeat
  end if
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
            set the memberNum of sprite pMond_Channel to pMem + 7
            set the memberNum of sprite pOog_Channel to pMem + 10
            set the memberNum of sprite pArm1_Channel to pMem + 13
            set the memberNum of sprite pArm2_Channel to pMem + 22
            set the locH of sprite pMond_Channel to pLocH
            set the locH of sprite pOog_Channel to pLocH
            set the locH of sprite pArm1_Channel to pLocH
            set the locH of sprite pArm2_Channel to pLocH
            sendSprite(pOog_Channel, #Start)
            sendSprite(0, #EventDone)
            set pFS to 0
            exit
          end if
        end if
      end if
      set pFR to pFR + 1
    else
      if pFS = 2 then
        if pFH > 0 then
          set pFH to pFH - 1
          exit
        end if
        if pFR = 1 then
          dsPlay(pSND_WalkOut1)
          set the memberNum of sprite pSprite to pMem + 5
          set the locH of sprite pMond_Channel to -200
          set the locH of sprite pOog_Channel to -200
          set the locH of sprite pArm1_Channel to -200
          set the locH of sprite pArm2_Channel to -200
          set pFH to 4
        else
          if pFR = 2 then
            dsPlay(pSND_WalkOut2)
            set the memberNum of sprite pSprite to pMem + 1
            set the memberNum of sprite pMond_Channel to pMem + 3
            set the locH of sprite (pSprite + 1) to pLocH
          else
            if pFR = 3 then
              set the memberNum of sprite pSprite to pMem + 2
              set the locH of sprite pMond_Channel to -200
            else
              if pFR = 4 then
                set the locH of sprite pSprite to -200
              else
                if pFR = 5 then
                  set pFS to 0
                  sendSprite(0, #EventDone)
                end if
              end if
            end if
          end if
        end if
        set pFR to pFR + 1
      else
        if pFS = 3 then
          if pFH > 0 then
            set pFH to pFH - 1
            exit
          end if
          if pFR = 1 then
            set the memberNum of sprite pArm2_Channel to pMem + 24
            set pFR to 2
            set pFH to 1
          else
            if pFR = 2 then
              set the memberNum of sprite pArm2_Channel to pMem + 25
              set pFR to 1
              set pFH to 1
            end if
          end if
        end if
      end if
    end if
  end if
end

on default me
  sendSprite(pMond_Channel, #stop)
  sendSprite(pOog_Channel, #Start)
  set the memberNum of sprite pArm1_Channel to pMem + 13
  set the memberNum of sprite pArm2_Channel to pMem + 22
  set pFS to 0
end

on WalkIn me
  set pFS to 1
  set pFR to 1
end

on WalkOut me
  sendSprite(pOog_Channel, #stop)
  set pFS to 2
  set pFR to 1
  set pFH to 0
end

on AX me
  set the memberNum of sprite pArm1_Channel to pMem + 13
end

on A1 me
  set the memberNum of sprite pArm1_Channel to pMem + 14
end

on A2 me
  set the memberNum of sprite pArm1_Channel to pMem + 15
end

on A3 me
  set the memberNum of sprite pArm1_Channel to pMem + 16
end

on A4 me
  set the memberNum of sprite pArm1_Channel to pMem + 17
end

on A5 me
  set the memberNum of sprite pArm1_Channel to pMem + 18
end

on A6 me
  set the memberNum of sprite pArm1_Channel to pMem + 19
end

on A7 me
  set the memberNum of sprite pArm1_Channel to pMem + 20
end

on A8 me
  set the memberNum of sprite pArm1_Channel to pMem + 21
end

on BX me
  set the memberNum of sprite pArm2_Channel to pMem + 22
end

on B1 me
  set the memberNum of sprite pArm2_Channel to pMem + 23
end

on B2 me
  set the memberNum of sprite pArm2_Channel to pMem + 24
end

on B3 me
  set the memberNum of sprite pArm2_Channel to pMem + 25
end

on B4 me
  set the memberNum of sprite pArm2_Channel to pMem + 26
end

on MX me
  sendSprite(pMond_Channel, #stop)
end

on M1 me
  sendSprite(pMond_Channel, #open)
end

on M2 me
  sendSprite(pMond_Channel, #Talk)
end

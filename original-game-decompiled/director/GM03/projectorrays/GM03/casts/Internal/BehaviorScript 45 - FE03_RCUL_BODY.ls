property pSprite, pFS, pFrame, pMem, pHold, pLocH, pFH, pChannels, pKAS_Channel, pPL_Channel, pSND_WalkIn, pSND_WalkOut1, pSND_WalkOut2, pBTN_Channels, pBTN_Channel, pBody_Channel, pMond_Channel, pOog_Channel, pHand_Channel
global gAppSettings

on beginSprite me
  set pBody_Channel to the spriteNum of me
  set pMond_Channel to pBody_Channel + 1
  set pOog_Channel to pBody_Channel + 2
  set pHand_Channel to pBody_Channel + 3
  set pMem to the memberNum of member "MIDX_FE03_RCUL"
  set pLocH to the locH of sprite pBody_Channel
  set myPath to getaProp(gAppSettings, #FE03_PATH_SNDFX)
  set myLevel to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_WalkIn to dsNewSound(myPath & "RCZF_01.wav", 0)
  set pSND_WalkOut1 to dsNewSound(myPath & "RCZF_02.wav", 0)
  set pSND_WalkOut2 to dsNewSound(myPath & "RCZF_03.wav", 0)
  dsSetVolume(pSND_WalkIn, myLevel)
  dsSetVolume(pSND_WalkOut1, myLevel)
  dsSetVolume(pSND_WalkOut2, myLevel)
  set the locH of sprite pBody_Channel to -200
  set the locH of sprite pMond_Channel to -200
  set the locH of sprite pOog_Channel to -200
  set the locH of sprite pHand_Channel to -200
  sendSprite(0, #addChannel, #RCUL, pBody_Channel)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFrame = 1 then
        dsPlay(pSND_WalkIn)
        set the locH of sprite pBody_Channel to pLocH
        set the memberNum of sprite pBody_Channel to pMem + 1
      else
        if pFrame = 2 then
          set the memberNum of sprite pBody_Channel to pMem + 2
        else
          if pFrame = 3 then
            set the memberNum of sprite pBody_Channel to pMem + 3
            set the locH of sprite pMond_Channel to pLocH
            set the memberNum of sprite pMond_Channel to pMem + 4
            set the locH of sprite pOog_Channel to pLocH
            set the memberNum of sprite pOog_Channel to pMem + 7
            set the locH of sprite pHand_Channel to pLocH
            set the memberNum of sprite pHand_Channel to pMem + 10
            set pFS to 0
            sendSprite(pOog_Channel, #Start)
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
        if pFrame = 1 then
          dsPlay(pSND_WalkOut1)
          set the memberNum of sprite pBody_Channel to pMem + 33
          set the locH of sprite pMond_Channel to -200
          set the locH of sprite pOog_Channel to -200
          set the locH of sprite pHand_Channel to -200
          set pFH to 2
        else
          if pFrame = 2 then
            dsPlay(pSND_WalkOut2)
            set the memberNum of sprite pBody_Channel to pMem + 1
            set the locH of sprite pMond_Channel to pLocH
            set the memberNum of sprite pMond_Channel to pMem + 34
          else
            if pFrame = 3 then
              set the locH of sprite pBody_Channel to -200
              set the memberNum of sprite pMond_Channel to pMem + 35
            else
              if pFrame = 4 then
                set the locH of sprite pMond_Channel to -200
                set pFS to 0
                sendSprite(0, #EventDone)
              end if
            end if
          end if
        end if
      end if
    end if
  end if
  set pFrame to pFrame + 1
end

on init me, wKAS_Channel, wPL_Channel
  set pKAS_Channel to wKAS_Channel
  set pPL_Channel to wPL_Channel
end

on WalkIn me
  set pFS to 1
  set pFrame to 1
end

on WalkOut me
  sendSprite(pOog_Channel, #stop)
  set pFS to 2
  set pFH to 0
  set pFrame to 1
end

on halt me
  set pFS to 0
  sendSprite(pKAS_Channel, #stopFlash)
  sendSprite(pMond_Channel, #stop)
  sendSprite(pMond_Channel, #stop)
  sendSprite(pOog_Channel, #stop)
end

on setDefault me
  set the memberNum of sprite pBody_Channel to pMem + 3
  set the memberNum of sprite pMond_Channel to pMem + 4
  set the memberNum of sprite pOog_Channel to pMem + 7
  set the memberNum of sprite pHand_Channel to pMem + 10
  set the locH of sprite pBody_Channel to pLocH
  set the locH of sprite pMond_Channel to pLocH
  set the locH of sprite pOog_Channel to pLocH
  set the locH of sprite pHand_Channel to pLocH
  sendSprite(pOog_Channel, #Start)
  sendSprite(pMond_Channel, #stop)
end

on A1 me
  set the memberNum of sprite pHand_Channel to pMem + 11
end

on A2 me
  set the memberNum of sprite pHand_Channel to pMem + 12
end

on A3 me
  set the memberNum of sprite pHand_Channel to pMem + 13
end

on A4 me
  set the memberNum of sprite pHand_Channel to pMem + 14
end

on A5 me
  set the memberNum of sprite pHand_Channel to pMem + 15
end

on A6 me
  set the memberNum of sprite pHand_Channel to pMem + 16
end

on A7 me
  set the memberNum of sprite pHand_Channel to pMem + 17
end

on AX me
  set the memberNum of sprite pHand_Channel to pMem + 10
end

on S1 me
  sendSprite(pBTN_Channel, #startflash)
end

on SX me
  sendSprite(pBTN_Channel, #stopFlash)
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

on KS me
  sendSprite(pKAS_Channel, #startflash)
end

on KX me
  sendSprite(pKAS_Channel, #stopFlash)
end

on setBTN_Channel me, wChannel
  set pBTN_Channel to wChannel
end

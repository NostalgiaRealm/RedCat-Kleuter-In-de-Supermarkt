property pFS, pFR, pFH, pChannels, pSprite, pMem, pLocH, pLocV, pC_Mem, pSND_WalkOut1, pSND_WalkOut2, pSND_WalkIn, pSND_Path, pSND_Volume, pBody_Channel, pMond_Channel, pOog_Channel, pHand_Channel, pLolly_Channel
global gAppSettings

on beginSprite me
  set pBody_Channel to the spriteNum of me
  set pMond_Channel to pBody_Channel + 1
  set pOog_Channel to pBody_Channel + 2
  set pLolly_Channel to pBody_Channel - 2
  set pHand_Channel to pBody_Channel - 1
  set pSND_Path to getaProp(gAppSettings, #FE04_PATH_SNDFX)
  set pSND_Volume to getaProp(gAppSettings, #VOLUME_SNDFX)
  repeat with myChannel = pLolly_Channel to pOog_Channel
    set the locH of sprite myChannel to -400
  end repeat
  sendSprite(0, #addChannel, #LC, pBody_Channel)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFH > 0 then
        set pFH to pFH - 1
        exit
      end if
      if pFR = 1 then
        dsPlay(pSND_WalkIn)
        set the memberNum of sprite pBody_Channel to pMem + 3
        set the locH of sprite pBody_Channel to pLocH
      else
        if pFR = 2 then
          set the memberNum of sprite pBody_Channel to pMem + 4
          set pFH to 3
        else
          if pFR = 3 then
            set the memberNum of sprite pBody_Channel to pMem + 6
            set the memberNum of sprite pMond_Channel to pMem + 7
            set the locH of sprite pMond_Channel to pLocH
            set the memberNum of sprite pOog_Channel to pMem + 10
            set the locH of sprite pOog_Channel to pLocH
            set the memberNum of sprite pHand_Channel to pMem + 13
            set the locH of sprite pHand_Channel to pLocH
            set pFS to 0
            sendSprite(pOog_Channel, #Start)
            sendSprite(pMond_Channel, #setMem)
            sendSprite(0, #EventDone)
            exit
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
          set the memberNum of sprite pBody_Channel to pMem + 5
          set the locH of sprite pMond_Channel to -400
          set the locH of sprite pOog_Channel to -400
          set the locH of sprite pHand_Channel to -400
          set pFH to 8
        else
          if pFR = 2 then
            dsPlay(pSND_WalkOut2)
            set the locH of sprite pLolly_Channel to -400
            set the memberNum of sprite pBody_Channel to pMem + 3
            set the memberNum of sprite pMond_Channel to pMem + 1
          else
            if pFR = 3 then
              set the memberNum of sprite pBody_Channel to pMem + 2
              set the locH of sprite pMond_Channel to -400
            else
              if pFR = 4 then
                set the locH of sprite pBody_Channel to -400
                set pFS to 0
                sendSprite(0, #EventDone)
                exit
              end if
            end if
          end if
        end if
      else
        if pFS = 3 then
          set the locH of sprite pLolly_Channel to -400
          set the memberNum of sprite pHand_Channel to pMem + 13
          set pFS to 0
        end if
      end if
    end if
  end if
  set pFR to pFR + 1
end

on WalkIn me
  set pFS to 1
  set pFH to 0
  set pFR to 1
end

on WalkOut me
  sendSprite(pOog_Channel, #stop)
  set pFS to 2
  set pFR to 1
  set pFH to 0
end

on halt me
  set pFS to 0
  sendSprite(pMond_Channel, #stop)
  sendSprite(pOog_Channel, #stop)
end

on setData me, wType
  set pSND_WalkIn to dsNewSound(pSND_Path & wType & "ZF_01.wav", 0)
  set pSND_WalkOut1 to dsNewSound(pSND_Path & wType & "ZF_02.wav", 0)
  set pSND_WalkOut2 to dsNewSound(pSND_Path & wType & "ZF_03.wav", 0)
  dsSetVolume(pSND_WalkIn, pSND_Volume)
  dsSetVolume(pSND_WalkOut1, pSND_Volume)
  dsSetVolume(pSND_WalkOut2, pSND_Volume)
  if wType = #RC then
    set pLocH to 455
    set pLocV to 356
    set pMem to the memberNum of member "MIDX_FE04_LCRC"
  else
    if wType = #BR then
      set pLocH to 455
      set pLocV to 356
      set pMem to the memberNum of member "MIDX_FE04_LCBR"
    else
      if wType = #MX then
        set pLocH to 455
        set pLocV to 356
        set pMem to the memberNum of member "MIDX_FE04_LCMX"
      end if
    end if
  end if
  repeat with myChannel = pBody_Channel to pHand_Channel
    set the locV of sprite myChannel to pLocV
  end repeat
end

on M1 me
  sendSprite(pMond_Channel, #open)
end

on M2 me
  sendSprite(pMond_Channel, #Talk)
end

on MX me
  sendSprite(pMond_Channel, #stop)
end

on handsFree me
  set pFS to 3
end

on handsUp me
  set the memberNum of sprite pHand_Channel to pMem + 14
end

on holdLollie me, wMem
  set the memberNum of sprite pLolly_Channel to wMem
  set the locH of sprite pLolly_Channel to pLocH
  set the memberNum of sprite pHand_Channel to pMem + 15
end

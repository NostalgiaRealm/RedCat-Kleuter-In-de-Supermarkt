property pFS, pFR, pFH, pChannels, pSprite, pMem, pLocH, pLocV, pC_Mem, pSND_WalkOut1, pSND_WalkOut2, pSND_WalkIn, pSND_Path, pSND_Volume, pBord_Channel, pCont_Channel, pBody_Channel, pMond_Channel, pOog_Channel
global gAppSettings

on beginSprite me
  set pBord_Channel to the spriteNum of me
  set pCont_Channel to pBord_Channel + 1
  set pBody_Channel to pBord_Channel + 7
  set pMond_Channel to pBord_Channel + 8
  set pOog_Channel to pBord_Channel + 9
  set pSND_Path to getaProp(gAppSettings, #FE01_PATH_SNDFX)
  set pSND_Volume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set myCharacter to "BR"
  set pSND_WalkIn to dsNewSound(pSND_Path & myCharacter & "ZF_01.wav", 0)
  set pSND_WalkOut1 to dsNewSound(pSND_Path & myCharacter & "ZF_02.wav", 0)
  set pSND_WalkOut2 to dsNewSound(pSND_Path & myCharacter & "ZF_03.wav", 0)
  dsSetVolume(pSND_WalkIn, -10000)
  dsSetVolume(pSND_WalkOut1, -10000)
  dsSetVolume(pSND_WalkOut2, -10000)
  set pLocH to the locH of sprite pBord_Channel
  repeat with myChannel = pBord_Channel to pOog_Channel
    set the locH of sprite myChannel to -400
  end repeat
  sendSprite(0, #addChannel, #BC, pBord_Channel)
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
          set the memberNum of sprite pBord_Channel to pMem + 5
          set the locH of sprite pBord_Channel to pLocH
          set the memberNum of sprite pBody_Channel to pMem + 6
          set pFH to 3
        else
          if pFR = 3 then
            set the memberNum of sprite pBody_Channel to pMem + 8
            set the memberNum of sprite pMond_Channel to pMem + 9
            set the locH of sprite pMond_Channel to pLocH
            set the memberNum of sprite pOog_Channel to pMem + 12
            set the locH of sprite pOog_Channel to pLocH
            set pFS to 0
            sendSprite(pMond_Channel, #setMem)
            sendSprite(pOog_Channel, #Start)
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
          set the memberNum of sprite pBody_Channel to pMem + 7
          set the locH of sprite pMond_Channel to -400
          set the locH of sprite pOog_Channel to -400
          set pFH to 8
        else
          if pFR = 2 then
            sendSprite(pCont_Channel, #hide)
            dsPlay(pSND_WalkOut2)
            set the memberNum of sprite pBord_Channel to pMem + 4
            set the memberNum of sprite pBody_Channel to pMem + 1
          else
            if pFR = 3 then
              set the locH of sprite pBord_Channel to -400
              set the memberNum of sprite pBody_Channel to pMem + 2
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
  set myCharacter to getAt(["BR", "BR", "MX", "MX"], wType)
  set pSND_WalkIn to dsNewSound(pSND_Path & myCharacter & "ZF_01.wav", 0)
  set pSND_WalkOut1 to dsNewSound(pSND_Path & myCharacter & "ZF_02.wav", 0)
  set pSND_WalkOut2 to dsNewSound(pSND_Path & myCharacter & "ZF_03.wav", 0)
  dsSetVolume(pSND_WalkIn, pSND_Volume)
  dsSetVolume(pSND_WalkOut1, pSND_Volume)
  dsSetVolume(pSND_WalkOut2, pSND_Volume)
  if wType = 1 then
    set pLocH to 350
    set pLocV to 342
    set pMem to the memberNum of member "MIDX_FE01_BCBR1"
  else
    if wType = 2 then
      set pLocH to 360
      set pLocV to 148
      set pMem to the memberNum of member "MIDX_FE01_BCBR2"
    else
      if wType = 3 then
        set pLocH to 380
        set pLocV to 318
        set pMem to the memberNum of member "MIDX_FE01_BCMX1"
      else
        if wType = 4 then
          set pLocH to 320
          set pLocV to 192
          set pMem to the memberNum of member "MIDX_FE01_BCMX2"
        end if
      end if
    end if
  end if
  repeat with myChannel = pBord_Channel to pOog_Channel
    set the locV of sprite myChannel to pLocV
  end repeat
end

on c me
  sendSprite(pCont_Channel, #update)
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

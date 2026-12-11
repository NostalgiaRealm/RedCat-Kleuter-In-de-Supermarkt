property pFS, pFR, pFH, pChannels, pSprite, pMem, pLocH, pLocV, pC_Mem, pSND_WalkOut1, pSND_WalkOut2, pSND_WalkIn, pSND_Path, pSND_Volume, pLB_Channel
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pChannels to [0, 2, 3, 4] + pSprite
  set pSND_Path to getaProp(gAppSettings, #FE02_PATH_SNDFX)
  set pSND_Volume to getaProp(gAppSettings, #VOLUME_SNDFX)
  sendSprite(0, #addChannel, #BC, pSprite)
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
        set myChannel to getAt(pChannels, 1)
        set the memberNum of sprite myChannel to pMem + 3
        set the locH of sprite myChannel to pLocH
      else
        if pFR = 2 then
          set myChannel to getAt(pChannels, 1)
          set the memberNum of sprite myChannel to pMem + 4
          set myChannel to getAt(pChannels, 2)
          set the memberNum of sprite myChannel to pMem + 5
          set the locH of sprite myChannel to pLocH
          set the memberNum of sprite (pSprite + 1) to pC_Mem
          set the locV of sprite (pSprite + 1) to pLocV
          set the locH of sprite (pSprite + 1) to pLocH
          set pFH to 3
        else
          if pFR = 3 then
            set myChannel to getAt(pChannels, 1)
            set the memberNum of sprite myChannel to pMem + 4
            set myChannel to getAt(pChannels, 2)
            set the memberNum of sprite myChannel to pMem + 7
            set myChannel to getAt(pChannels, 3)
            set the memberNum of sprite myChannel to pMem + 8
            set the locH of sprite myChannel to pLocH
            set myChannel to getAt(pChannels, 4)
            set the memberNum of sprite myChannel to pMem + 11
            set the locH of sprite myChannel to pLocH
            sendSprite(getLast(pChannels), #Start)
            set pFS to 0
            sendSprite(getAt(pChannels, 3), #setMem)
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
          set myChannel to getAt(pChannels, 2)
          set the memberNum of sprite myChannel to pMem + 6
          set myChannel to getAt(pChannels, 3)
          set the locH of sprite myChannel to -400
          set myChannel to getAt(pChannels, 4)
          set the locH of sprite myChannel to -400
          set pFH to 3
        else
          if pFR = 2 then
            dsPlay(pSND_WalkOut2)
            set the locV of sprite (pSprite + 1) to -200
            set the locH of sprite (pSprite + 1) to -200
            set myChannel to getAt(pChannels, 1)
            set the memberNum of sprite myChannel to pMem + 3
            set myChannel to getAt(pChannels, 2)
            set the memberNum of sprite myChannel to pMem + 1
          else
            if pFR = 3 then
              set myChannel to getAt(pChannels, 1)
              set the memberNum of sprite myChannel to pMem + 2
              set myChannel to getAt(pChannels, 2)
              set the locH of sprite myChannel to -400
            else
              if pFR = 4 then
                set myChannel to getAt(pChannels, 1)
                set the locH of sprite myChannel to -400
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
  sendSprite(getLast(pChannels), #stop)
  set pFS to 2
  set pFR to 1
  set pFH to 0
end

on halt me
  set pFS to 0
  sendSprite(getAt(pChannels, 3), #stop)
  sendSprite(getLast(pChannels), #stop)
end

on setData me, wCharacter, wMem
  set pC_Mem to wMem
  set pSND_WalkIn to dsNewSound(pSND_Path & wCharacter & "ZF_01.wav", 0)
  set pSND_WalkOut1 to dsNewSound(pSND_Path & wCharacter & "ZF_02.wav", 0)
  set pSND_WalkOut2 to dsNewSound(pSND_Path & wCharacter & "ZF_03.wav", 0)
  dsSetVolume(pSND_WalkIn, pSND_Volume)
  dsSetVolume(pSND_WalkOut1, pSND_Volume)
  dsSetVolume(pSND_WalkOut2, pSND_Volume)
  if wCharacter = #RC then
    set pLocH to 210
    set pLocV to 156
    set pMem to the memberNum of member "MIDX_FE02_BRDRC"
  else
    if wCharacter = #BR then
      set pLocH to 240
      set pLocV to 121
      set pMem to the memberNum of member "MIDX_FE02_BRDBR"
    else
      if wCharacter = #MX then
        set pLocH to 240
        set pLocV to 167
        set pMem to the memberNum of member "MIDX_FE02_BRDMX"
      end if
    end if
  end if
  repeat with myChannel in pChannels
    set the locV of sprite myChannel to pLocV
  end repeat
end

on setLB_Channel me, wChannel
  set pLB_Channel to wChannel
end

on c me
  sendSprite(pLB_Channel, #hilite)
end

on MX me
  sendSprite(getAt(pChannels, 3), #stop)
end

on M1 me
  sendSprite(getAt(pChannels, 3), #open)
end

on M2 me
  sendSprite(getAt(pChannels, 3), #Talk)
end

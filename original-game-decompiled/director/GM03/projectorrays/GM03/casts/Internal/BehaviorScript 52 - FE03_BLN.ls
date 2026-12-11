property pSprite, pFS, pFH, pMemList, pFR, pMem, pGetalMem, pLocV, pLocH, pEnable, pGridLoc, pFlowStep, pAccelerate, pBLN_MRF, pGTL_MRF, pBLN_NUM, pSND_BLOB, pSND_BLKN
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pBLN_MRF to the memberNum of member "MIDX_FE03_BALLON"
  set pGTL_MRF to the memberNum of member "MIDX_FE03_BALLON_NUM"
  set pFS to 0
  set pEnable to 0
  set myPath to getaProp(gAppSettings, #FE03_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_BLOB to dsNewSound(myPath & "BLOP_01.wav", 0)
  dsSetVolume(pSND_BLOB, myVolume)
  set pSND_BLKN to dsNewSound(myPath & "BLKN_01.wav", 0)
  dsSetVolume(pSND_BLKN, myVolume)
  sendSprite(0, #addChannel, #BLN, pSprite)
end

on mouseEnter me
  if not pEnable then
    exit
  end if
  setState_Active(gCursor)
end

on mouseLeave me
  if not pEnable then
    exit
  end if
  setState_Default(gCursor)
end

on mouseDown me
  if not pEnable then
    exit
  end if
  setState_Default(gCursor)
  set pEnable to 0
  set pFR to 1
  set pFS to 3
  dsPlay(pSND_BLKN)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFR = 1 then
        set the locV of sprite pSprite to pLocV
        set the locH of sprite pSprite to pLocH
        set the memberNum of sprite pSprite to pBLN_MRF + 1
      else
        if pFR = 2 then
          set the memberNum of sprite pSprite to pBLN_MRF + 2
        else
          if pFR = 3 then
            set the memberNum of sprite pSprite to pBLN_MRF + 3
          else
            if pFR = 4 then
              set the memberNum of sprite pSprite to pBLN_MRF + 4
              set the locV of sprite (pSprite + 1) to pLocV
              set the locH of sprite (pSprite + 1) to pLocH
              set the memberNum of sprite (pSprite + 1) to pGTL_MRF + pBLN_NUM
              set pEnable to 1
              set pFS to 2
            end if
          end if
        end if
      end if
    else
      if pFS = 2 then
        set myNextPoint to getNextPoint(the loc of sprite pSprite, pGridLoc, pFlowStep)
        set the loc of sprite pSprite to myNextPoint
        set the loc of sprite (pSprite + 1) to myNextPoint
        if pAccelerate then
          set pFlowStep to pFlowStep + 0.20000000000000001
          if pFlowStep > 10 then
            set pAccelerate to 0
          end if
        else
          if pFlowStep > 4 then
            set pFlowStep to pFlowStep - 0.20000000000000001
          end if
        end if
        if myNextPoint = pGridLoc then
          set pFS to 0
        end if
      else
        if pFS = 3 then
          if pFR = 1 then
            set the locH of sprite (pSprite + 1) to -400
            set the memberNum of sprite pSprite to pBLN_MRF + 5
          else
            if pFR = 2 then
              set the memberNum of sprite pSprite to pBLN_MRF + 6
            else
              if pFR = 3 then
                set the locH of sprite pSprite to -400
                set pFS to 0
              end if
            end if
          end if
        else
          if pFS = 4 then
            set myNextPoint to pGridLoc + [-3 + random(6), -3 + random(6)]
            set the loc of sprite pSprite to myNextPoint
            set the loc of sprite (pSprite + 1) to myNextPoint
          end if
        end if
      end if
    end if
  end if
  set pFR to pFR + 1
end

on blowUp me, wLoc, wNum, wGridLoc
  dsPlay(pSND_BLOB)
  set pGridLoc to wGridLoc
  set pFlowStep to 2.0
  set pAccelerate to 1
  set pFR to 1
  set pFS to 1
  set pFH to random(2) - 1
  set pLocV to the locV of wLoc
  set pLocH to the locH of wLoc
  set pBLN_NUM to wNum
  set pEnable to 0
end

on halt me
  set pFS to 0
end

property pFS, pFR, pWolk_MemList, pEnable, pSprite, pLocH, pTS_RefMem, pLT_RefMem, pWLK_RefMem, pLT_Mem, pTS_Mem, pSND_1, pSND_2
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pLocH to the locH of sprite pSprite
  set pTS_RefMem to the memberNum of member "MIDX_FE05_TS"
  set pLT_RefMem to the memberNum of member "MIDX_FE05_LT"
  set myRef to the memberNum of member "MIDX_FE05_TS_WLK"
  set myMem to myRef + getAt([1, 3, 5], random(3))
  set pWolk_MemList to [myMem, myMem + 1]
  set pEnable to 0
  set myPath to getaProp(gAppSettings, #FE05_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_1 to dsNewSound(myPath & "TS_01.wav", 0)
  dsSetVolume(pSND_1, myVolume)
  set pSND_2 to dsNewSound(myPath & "TS_02.wav", 0)
  dsSetVolume(pSND_2, myVolume)
  sendSprite(0, #addChannel, #TS, pSprite)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFR = 1 then
        dsPlay(pSND_2)
        set the locH of sprite (pSprite + 1) to -100
        set the memberNum of sprite pSprite to getAt(pWolk_MemList, 1)
      else
        if pFR = 2 then
          set the memberNum of sprite pSprite to getAt(pWolk_MemList, 2)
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
  set pFR to pFR + 1
end

on Plof me
  set pFR to 1
  set pFS to 1
end

on init me, wIndex
  set pLT_Mem to pLT_RefMem + wIndex
  set pTS_Mem to pTS_RefMem + random(5)
  set the memberNum of sprite (pSprite + 1) to pLT_Mem
  set the locH of sprite (pSprite + 1) to pLocH
  set the memberNum of sprite pSprite to pTS_Mem
  set the locH of sprite pSprite to pLocH
end

on resetPos me
  set the memberNum of sprite pSprite to pTS_Mem
  set the locH of sprite pSprite to pLocH
  set the locH of sprite (pSprite + 1) to pLocH
end

on enable me
  if rollOver(pSprite) then
    setState_Active(gCursor)
  end if
  set pEnable to 1
end

on Disable me
  if rollOver(pSprite) then
    setState_Default(gCursor)
  end if
  set pEnable to 0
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
  set pEnable to 0
  setState_Default(gCursor)
  set pFR to 1
  set pFS to 1
  sendSprite(0, #select, pSprite)
end

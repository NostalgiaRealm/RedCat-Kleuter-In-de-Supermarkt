property pFS, pFrame, pEnable, pSprite, pMem, pLocH, pCheckPairFlag, pAnimDoneFlag, pSND_Show, pSND_Hide, pSND_Remove, pCallBack, pPlankMemList, pStippenMemList, pKaasMemList
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pLocH to the locH of sprite pSprite
  set pPlankMemList to [10, 11, 12] + pMem
  set pStippenMemList to [15, 21, 27] + pMem
  set the locH of sprite pSprite to -100
  set the locH of sprite (pSprite + 1) to -100
  set myPath to getaProp(gAppSettings, #FE01_PATH_SNDFX)
  set myVolume to getaProp(gAppSettings, #VOLUME_SNDFX)
  set pSND_Show to dsNewSound(myPath & "KAAS_02.wav", 0)
  set pSND_Hide to dsNewSound(myPath & "KAAS_03.wav", 0)
  set pSND_Remove to dsNewSound(myPath & "KAAS_04.wav", 0)
  dsSetVolume(pSND_Show, myVolume)
  dsSetVolume(pSND_Hide, myVolume)
  dsSetVolume(pSND_Remove, myVolume)
  set pCallBack to 0
  sendSprite(0, #addChannel, #Kaas, pSprite)
end

on endSprite me
  dsDelSound(pSND_Show)
  dsDelSound(pSND_Hide)
  dsDelSound(pSND_Remove)
end

on exitFrame me
  if not pFS then
    exit
  else
    if pFS = 1 then
      if pFrame = 1 then
        dsPlay(pSND_Show)
        set the memberNum of sprite pSprite to getAt(pKaasMemList, 2)
      else
        if pFrame = 2 then
          set the memberNum of sprite pSprite to getAt(pKaasMemList, 3)
        else
          if pFrame = 3 then
            set the memberNum of sprite pSprite to getAt(pKaasMemList, 4)
            set the locH of sprite (pSprite + 1) to pLocH
          else
            if pFrame = 4 then
              set pFS to 0
              if pCallBack then
                sendSprite(0, #EventDone)
                set pCallBack to 0
              end if
              exit
            end if
          end if
        end if
      end if
    else
      if pFS = 2 then
        if pFrame = 1 then
          dsPlay(pSND_Hide)
          set the memberNum of sprite pSprite to getAt(pKaasMemList, 3)
          set the locH of sprite (pSprite + 1) to -100
        else
          if pFrame = 2 then
            set the memberNum of sprite pSprite to getAt(pKaasMemList, 2)
          else
            if pFrame = 3 then
              set the memberNum of sprite pSprite to getAt(pKaasMemList, 1)
              set pFS to 0
              sendSprite(0, #EventDone)
              exit
            end if
          end if
        end if
      else
        if pFS = 3 then
          if pFrame = 1 then
            dsPlay(pSND_Remove)
            set the memberNum of sprite pSprite to getAt(pPlankMemList, 1)
            set the locH of sprite (pSprite + 1) to -100
          else
            if pFrame = 2 then
              set the memberNum of sprite pSprite to getAt(pPlankMemList, 2)
            else
              if pFrame = 3 then
                set the memberNum of sprite pSprite to getAt(pPlankMemList, 3)
              else
                if pFrame = 4 then
                  set the locH of sprite pSprite to -100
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
  end if
  set pFrame to pFrame + 1
end

on enable me
  if pEnable = 1 then
    exit
  end if
  set pEnable to 1
  if rollOver(pSprite) then
    setState_Active(gCursor)
  end if
end

on Disable me
  if not pEnable then
    exit
  end if
  set pEnable to 0
  if rollOver(pSprite) then
    setState_Default(gCursor)
  end if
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
  sendSprite(0, #SelectCheese, pSprite)
end

on show me
  set pFrame to 1
  set pFS to 1
end

on hide me
  set pFrame to 1
  set pFS to 2
end

on remove me
  set pFrame to 1
  set pFS to 3
end

on place me
  set the memberNum of sprite pSprite to getAt(pKaasMemList, 1)
  set the locH of sprite pSprite to pLocH
end

on reset me, wLevel, wIndex
  set the memberNum of sprite (pSprite + 1) to getAt(pStippenMemList, wLevel) + (wIndex - 1)
  set myT to random(3)
  if myT = 1 then
    set pKaasMemList to [0, 1, 4, 5] + pMem
  else
    if myT = 2 then
      set pKaasMemList to [2, 3, 4, 5] + pMem
    else
      if myT = 3 then
        set pKaasMemList to [6, 7, 8, 9] + pMem
      end if
    end if
  end if
end

on halt me
  set pFS to 0
end

on callBackOn me
  set pCallBack to 1
end

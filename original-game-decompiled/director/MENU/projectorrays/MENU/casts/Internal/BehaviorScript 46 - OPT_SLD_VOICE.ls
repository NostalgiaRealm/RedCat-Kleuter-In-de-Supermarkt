property pSprite, pMem, pLoc, pWidth, pVolume, pSlider_Min, pSlider_Max, pSlider_Range, pSlider_Step, pClickFlag, pSND_ID, pVTabel_List, pVTabel_Count
global gAppSettings

on beginSprite me
  set pSprite to the spriteNum of me
  set pMem to the memberNum of sprite pSprite
  set pWidth to the width of sprite pSprite
  set pVTabel_List to getaProp(gAppSettings, #VSCALE_VOICE)
  set pVTabel_Count to count(pVTabel_List)
  set pSlider_Min to the left of sprite (pSprite - 1) + (pWidth / 2)
  set pSlider_Max to the right of sprite (pSprite - 1) - (pWidth / 2)
  set pSlider_Range to the width of sprite (pSprite - 1) - pWidth
  set pSlider_Step to pSlider_Range / (pVTabel_Count - 1)
  set myFile to getaProp(gAppSettings, #OPT_PATH_VOICE) & "Test.wav"
  set pSND_ID to dsNewSound(myFile, 0)
  set pClickFlag to 0
  set pVolume to getaProp(gAppSettings, #VOLUME_VOICE)
  set myIDX to getPos(pVTabel_List, pVolume)
  if not myIDX then
    set myIDX to pVTabel_Count
    set pVolume to 0
  end if
  set myIDX to myIDX - 1
  dsSetLoop(pSND_ID, 1)
  dsSetVolume(pSND_ID, pVolume)
  set the locH of sprite pSprite to pSlider_Min + (myIDX * pSlider_Step)
  sendSprite(0, #addChannel, #BTN_SLD, pSprite)
end

on update me
  set myMouseH to the mouseH
  set mySlider_Pos to max(min(myMouseH, pSlider_Max), pSlider_Min)
  set myIDX to (mySlider_Pos - pSlider_Min) / pSlider_Step
  set pVolume to getAt(pVTabel_List, myIDX + 1)
  dsSetVolume(pSND_ID, pVolume)
  set the locH of sprite pSprite to pSlider_Min + (myIDX * pSlider_Step)
end

on mouseEnter me
  setState_Active(gCursor)
  set the memberNum of sprite pSprite to pMem + 1
end

on mouseLeave me
  if pClickFlag then
    exit
  end if
  setState_Default(gCursor)
  set the memberNum of sprite pSprite to pMem
end

on mouseUp me
  if pClickFlag then
    dsStop(pSND_ID)
    setaProp(gAppSettings, #VOLUME_VOICE, pVolume)
    set pClickFlag to 0
    sendSprite(0, #stopIdleThreading, me)
    setState_Default(gCursor)
    set the memberNum of sprite pSprite to pMem
  end if
end

on mouseUpOutSide me
  if pClickFlag then
    dsStop(pSND_ID)
    setaProp(gAppSettings, #VOLUME_VOICE, pVolume)
    set pClickFlag to 0
    sendSprite(0, #stopIdleThreading, me)
    setState_Default(gCursor)
    set the memberNum of sprite pSprite to pMem
  end if
end

on mouseDown me
  dsSetPosition(pSND_ID, 0)
  dsPlay(pSND_ID)
  set pClickFlag to 1
  sendSprite(0, #startIdleThreading, me)
end

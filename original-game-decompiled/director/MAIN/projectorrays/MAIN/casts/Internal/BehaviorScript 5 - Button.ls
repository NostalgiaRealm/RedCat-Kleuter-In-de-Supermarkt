property pCB_Class, pCB_Method, pCB_Arg, pSprite, pMem, pLoc, pEventFlag, pEnable

on new me, wSprite, wLoc, wCB_Class, wCB_Method, wCB_Arg
  set pSprite to wSprite
  set pMem to the memberNum of sprite pSprite
  set pLoc to wLoc
  set pEventFlag to 0
  set pEnable to 0
  set pCB_Class to wCB_Class
  set pCB_Method to wCB_Method
  set pCB_Arg to wCB_Arg
  return me
end

on display me
  set pEnable to 1
  set the loc of sprite pSprite to pLoc
  set the loc of sprite (pSprite + 1) to pLoc
end

on hide me
  set the locH of sprite pSprite to -2000
  set the locH of sprite (pSprite + 1) to -2000
  set pEnable to 0
end

on mouseDown me
  if not pEnable then
    exit
  end if
  set the memberNum of sprite pSprite to pMem + 1
  updateStage()
  set pEventFlag to 1
end

on mouseUp me
  if not pEnable then
    exit
  end if
  set the memberNum of sprite pSprite to pMem
  updateStage()
  set pEventFlag to 0
  call(pCB_Method, pCB_Class)
end

on mouseEnter me
  if not pEnable then
    exit
  end if
  if the mouseDown and pEventFlag then
    set the memberNum of sprite pSprite to pMem + 1
    updateStage()
  end if
end

on mouseLeave me
  if not pEnable then
    exit
  end if
  set the memberNum of sprite pSprite to pMem
  updateStage()
end

on mouseUpOutSide me
  if not pEnable then
    exit
  end if
  set pEventFlag to 0
end

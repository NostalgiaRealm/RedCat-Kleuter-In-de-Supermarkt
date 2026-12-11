property pSprite, pMem

on new me
  set pSprite to 119
  set pMem to the memberNum of sprite pSprite
  return me
end

on setState_Default me
  set the memberNum of sprite pSprite to pMem
end

on setState_Active me
  set the memberNum of sprite pSprite to pMem + 1
end

on setState_Select me
  set the memberNum of sprite pSprite to pMem + 2
end

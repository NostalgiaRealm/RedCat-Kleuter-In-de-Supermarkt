property pLabel_List, pIndex_List, pSize_List, pData_List

on new me
  set pLabel_List to []
  set pIndex_List to []
  set pSize_List to []
  set pData_List to []
  return me
end

on add me, wLabel, wCount
  if ilk(wLabel) = #string then
    set wLabel to symbol(wLabel)
  end if
  add(pLabel_List, wLabel)
  add(pIndex_List, 1)
  add(pSize_List, wCount)
  set myLST1 to []
  repeat with i = 1 to wCount
    add(myLST1, i)
  end repeat
  add(pData_List, shuffle(me, myLST1))
end

on get me, wLabel
  if ilk(wLabel) = #string then
    set wLabel to symbol(wLabel)
  end if
  set myPos to getPos(pLabel_List, wLabel)
  set myIndex to getAt(pIndex_List, myPos)
  set mySize to getAt(pSize_List, myPos)
  set myData to getAt(pData_List, myPos)
  if myIndex = 1 then
    set myData to shuffle(me, myData)
    setAt(pData_List, myPos, myData)
  end if
  if myIndex = mySize then
    setAt(pIndex_List, myPos, 1)
  else
    setAt(pIndex_List, myPos, myIndex + 1)
  end if
  return getAt(myData, myIndex)
end

on shuffle me, wList
  set myLST1 to []
  set myLST2 to duplicate(wList)
  set myC to count(myLST2)
  repeat while myC
    set myIndex to random(myC)
    add(myLST1, getAt(myLST2, myIndex))
    deleteAt(myLST2, myIndex)
    set myC to count(myLST2)
  end repeat
  if getLast(wList, 1) = getAt(myLST1, 1) then
    deleteAt(myLST1, 1)
    add(myLST1, getLast(wList, 1))
  end if
  return myLST1
end

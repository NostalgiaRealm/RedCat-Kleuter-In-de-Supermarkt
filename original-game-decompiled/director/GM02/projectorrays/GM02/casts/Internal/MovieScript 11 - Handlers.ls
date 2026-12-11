on getLetterList wString
  set myLST to []
  set myC to length(wString)
  repeat with i = 1 to myC
    add(myLST, char i of wString)
  end repeat
  return myLST
end

on getLetterListNotInWord wList
  set myLST to []
  repeat with i = 65 to 90
    add(myLST, numToChar(i))
  end repeat
  repeat with i in wList
    deleteOne(myLST, i)
  end repeat
  return myLST
end

on ShuffleList wList
  set myFirstVal to getAt(wList, 1)
  if ilk(wList) = #propList then
    set myLST1 to [:]
    set myLST2 to duplicate(wPropList)
    set myC to count(myLST2)
    repeat while myC
      set myIndex to random(myC)
      setaProp(myLST1, getPropAt(myLST2, myIndex), getAt(myLST2, myIndex))
      deleteAt(myLST2, myIndex)
      set myC to count(myLST2)
    end repeat
  else
    set myLST1 to []
    set myLST2 to duplicate(wList)
    set myC to count(myLST2)
    repeat while myC
      set myIndex to random(myC)
      add(myLST1, getAt(myLST2, myIndex))
      deleteAt(myLST2, myIndex)
      set myC to count(myLST2)
    end repeat
  end if
  if myFirstVal = getAt(myLST1, 1) then
    deleteAt(myLST1, 1)
    add(myLST1, myFirstVal)
  end if
  return myLST1
end

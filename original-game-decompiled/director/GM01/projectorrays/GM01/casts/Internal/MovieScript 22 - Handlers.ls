on getScriptName wScript
  set myName to word 2 of string(wScript)
  delete char 1 of myName
  delete char -30000 of myName
  if not (char 1 of string(wScript) = "<") then
    delete char -30000 of myName
  end if
  return myName
end

on showBehaviors
  repeat with i = 1 to 120
    set myMem to the scriptNum of sprite i
    set myCast to the castLibNum of sprite i
    if myMem > 0 then
      put "S:" & i && "M:" & myMem && "C:" & myCast && "N:" & the name of member myMem of castLib myCast
    end if
  end repeat
end

on makeRandomList_1 wCount
  set c to wCount / 2
  set L to []
  repeat with i = 1 to c
    add(L, i)
    add(L, i)
  end repeat
  repeat with i = 1 to c
    addAt(L, random(i), i)
  end repeat
  repeat with i = 1 to c
    addAt(L, random(i), i)
  end repeat
  return L
end

on ShuffleList wList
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
  return myLST1
end

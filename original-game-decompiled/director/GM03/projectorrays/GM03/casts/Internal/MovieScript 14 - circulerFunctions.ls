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

on getNextPoint wP1, wP2, wNextDist
  set myP1V to the locV of wP1
  set myP1H to the locH of wP1
  set myP2V to the locV of wP2
  set myP2H to the locH of wP2
  set X to myP2H - myP1H
  set Y to myP2V - myP1V
  if Y = 0 then
    set angle to atan(float(X)) * -180 / PI
  else
    set angle to atan(float(X) / Y) * -180 / PI
  end if
  if (Y >= 0) and (X >= 0) then
    set angle to integer(180 + angle)
  else
    if (X < 0) and (Y >= 0) then
      set angle to integer(180 + angle)
    else
      if (Y < 0) and (X < 0) then
        set angle to integer(360 + angle)
      else
        set angle to integer(angle)
      end if
    end if
  end if
  set angle to angle - 90
  if angle < 0 then
    set angle to 360 + angle
  end if
  if angle = 360 then
    set angle to 0
  end if
  set myDist to sqrt(power(max(myP1H, myP2H) - min(myP1H, myP2H), 2) + power(max(myP1V, myP2V) - min(myP1V, myP2V), 2))
  if myDist <= wNextDist then
    set nextP to wP2
  else
    set nextP to point(myP1H + (cos(angle * PI / 180) * wNextDist), myP1V + (sin(angle * PI / 180) * wNextDist))
  end if
  return nextP
end

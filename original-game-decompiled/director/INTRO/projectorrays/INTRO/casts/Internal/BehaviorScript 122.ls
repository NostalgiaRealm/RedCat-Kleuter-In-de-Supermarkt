property pMouseDown_Flag, pCueList

on beginSprite me
  set pCueList to [:]
  setaProp(pCueList, 13, #Rintr_01)
  setaProp(pCueList, 91, #BRZF_01)
  setaProp(pCueList, 95, #Rintr_02)
  setaProp(pCueList, 150, #Mintr_01)
  setaProp(pCueList, 205, #Bintr_001)
  setaProp(pCueList, 240, #Mintr_02)
  setaProp(pCueList, 278, #Bintr_002)
  setaProp(pCueList, 295, #Mintr_03)
  setaProp(pCueList, 352, #BRZF_02)
  setaProp(pCueList, 356, #BRZF_03)
  setaProp(pCueList, 374, #Rintr_03)
  setaProp(pCueList, 484, #RCZF_03)
  setaProp(pCueList, 509, #Rintr_04)
  setaProp(pCueList, 582, #RCZF_02)
  setaProp(pCueList, 624, #RCZF_02)
  setaProp(pCueList, 663, #Mintr_04)
  setaProp(pCueList, 735, #Bintr_003)
  setaProp(pCueList, 855, #Rintr_05)
  setaProp(pCueList, 862, #MXZF_01)
  setaProp(pCueList, 874, #BRZF_02)
  setaProp(pCueList, 878, #BRZF_03)
  setaProp(pCueList, 883, #MXZF_01)
  setaProp(pCueList, 936, #Rintr_06)
  setaProp(pCueList, 947, #MXZF_01)
  setaProp(pCueList, 982, #RCZF_03)
  setaProp(pCueList, 992, #MXZF_01)
  set pMouseDown_Flag to 0
end

on exitFrame me
  set myCue to getaProp(pCueList, the frame + 1)
  if symbolp(myCue) then
    play frame script string(myCue)
  end if
end

on idle me
  if not pMouseDown_Flag then
    if the mouseDown then
      set pMouseDown_Flag to 1
      go(1, "MENU")
    end if
  end if
end

on setIMGMEMNAMES wMem, wField
  set myC to the number of lines in field wField
  repeat with i = 1 to myC
    set the name of member (wMem + i - 1) to "BI_" & line i of (field wField)
  end repeat
end

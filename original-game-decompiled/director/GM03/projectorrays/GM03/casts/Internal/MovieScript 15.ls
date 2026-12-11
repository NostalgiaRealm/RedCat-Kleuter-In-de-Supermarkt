on setregP wStartMem, wStopMem, wOffset
  repeat with myMem = wStartMem to wStopMem
    set myRegP to the regPoint of member myMem
    set the regPoint of member myMem to myRegP + wOffset
  end repeat
end

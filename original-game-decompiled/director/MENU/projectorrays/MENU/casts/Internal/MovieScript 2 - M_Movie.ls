global gCursor, gAppSettings, gSND_MenuMusic

on prepareMovie
  set gCursor to new(script "Class_Cursor")
  cursor(200)
end

on showNiveau
  set the memberNum of sprite 16 to 65
  set the memberNum of sprite 18 to 65
  set the memberNum of sprite 20 to 65
  set myLevel to getaProp(gAppSettings, #PLAYER_LEVEL)
  if myLevel = 1 then
    set the memberNum of sprite 16 to 66
  else
    if myLevel = 2 then
      set the memberNum of sprite 18 to 66
    else
      set the memberNum of sprite 20 to 66
    end if
  end if
end

on stopMovie
  set gSND_MenuMusic to VOID
  set gCursor to VOID
  dsClose()
end

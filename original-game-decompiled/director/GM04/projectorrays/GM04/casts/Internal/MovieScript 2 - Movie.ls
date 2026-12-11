global gCursor

on prepareMovie
  cursor(200)
  set gCursor to new(script "Class_Cursor")
end

on stopMovie
  set gCursor to VOID
end

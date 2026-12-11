global gCursor, gAppSettings

on prepareMovie
  if the runMode = "Projector" then
    KeysBlock()
    set the exitLock to 1
  end if
  set gCursor to new(script "Class_Cursor")
  cursor(200)
end

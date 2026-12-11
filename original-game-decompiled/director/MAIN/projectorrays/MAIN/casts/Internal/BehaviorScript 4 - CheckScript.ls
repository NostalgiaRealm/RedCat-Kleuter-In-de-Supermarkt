property pFS, pFH, pProject_Path, pProject_File, pCdromDrives_List, pDRF_INI_File, pDRF_INI_Section, pDRF_INI_Key, pDRF_INI_Code
global gAppSettings

on beginSprite me
  set gAppSettings to [:]
  setaProp(gAppSettings, #CURSOR_LEFT, 5)
  setaProp(gAppSettings, #CURSOR_TOP, 5)
  setaProp(gAppSettings, #CURSOR_RIGHT, 635)
  setaProp(gAppSettings, #CURSOR_BOTTOM, 475)
  set pDRF_INI_File to "DREF.ini"
  set pDRF_INI_Section to "DREF"
  set pDRF_INI_Key to "REF"
  set pDRF_INI_Code to "DAVI199901"
  set pProject_Path to "DATA\"
  set pProject_File to "START"
  set pFS to #FS_CHECK
  set pFH to 24
end

on exitFrame me
  if not pFS then
  else
    if not pFH then
      call(pFS, me)
    else
      set pFH to pFH - 1
    end if
  end if
  go(the frame)
end

on FS_START me
  initAppSettings()
  go("START")
end

on FS_CHECK me
  set pFS to 0
  if ReadINI(the pathName & "NOCD.ini", "KOOP", "DIE") = "CD" then
    if not Check4MaxInstall(me) then
      quit()
    else
      set pFS to #FS_START
    end if
  else
    if not Check4CD(me) then
      go("NOCD")
      exit
    end if
    Check4MaxInstall(me)
    set pFS to #FS_START
  end if
end

on Check4CD me
  set pCdromDrives_List to []
  set myTemp to "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
  set myCount to length(myTemp)
  repeat with i = 1 to myCount
    set myDrive to char i of myTemp & ":"
    if GetDriveType(myDrive) = 5 then
      add(pCdromDrives_List, myDrive & "\rcksetup\")
    end if
  end repeat
  set myFound to 0
  repeat with myDrive in pCdromDrives_List
    if fileExist(me, myDrive & pProject_Path, pDRF_INI_File) then
      if checkdrefCode(me, myDrive) then
        set myFound to 1
        setaProp(gAppSettings, #PATH_DATA, myDrive & "DATA\")
        exit repeat
      end if
    end if
  end repeat
  return myFound
end

on Check4MaxInstall me
  set myFound to 0
  if fileExist(me, the pathName & pProject_Path, pDRF_INI_File) then
    if checkdrefCode(me, the pathName) then
      setaProp(gAppSettings, #PATH_DATA, the pathName & "DATA\")
      set myFound to 1
    end if
  end if
  return myFound
end

on checkdrefCode me, wPath
  set myCheck to ReadINI(wPath & pProject_Path & pDRF_INI_File, pDRF_INI_Section, pDRF_INI_Key)
  if myCheck = pDRF_INI_Code then
    return 1
  else
    return 0
  end if
end

on fileExist me, wPath, wFile
  repeat with i = 1 to the maxinteger
    set myFileFound to getNthFileNameInFolder(wPath, i)
    if (myFileFound = EMPTY) or (myFileFound = wFile) then
      exit repeat
    end if
  end repeat
  if myFileFound = wFile then
    return 1
  else
    return 0
  end if
end

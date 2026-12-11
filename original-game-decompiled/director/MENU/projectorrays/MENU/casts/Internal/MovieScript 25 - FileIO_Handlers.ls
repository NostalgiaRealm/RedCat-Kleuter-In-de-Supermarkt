on readTextFile wFile
  set myFileIO to new(xtra("FILEIO"))
  OpenFile(myFileIO, wFile, 1)
  set myFileString to readFile(myFileIO)
  closeFile(myFileIO)
  set myFileIO to VOID
  return myFileString
end

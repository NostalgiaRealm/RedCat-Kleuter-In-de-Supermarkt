
/* ==== FUN_00508e50 @ 00508e50 ==== 
 * signature: WORD __cdecl FUN_00508e50(LPCSTR param_1)
 * body: 00508e50-00508e9c
 */

WORD __cdecl FUN_00508e50(LPCSTR param_1)

{
  HFILE hFile;
  _OFSTRUCT local_88;
  
  FUN_00508e10(param_1);
  hFile = OpenFile(param_1,&local_88,0x1011);
  if (hFile == -1) {
    return local_88.nErrCode;
  }
  _lclose(hFile);
  return 0;
}




/* ==== FUN_00408744 @ 00408744 ==== 
 * signature: undefined4 __cdecl FUN_00408744(LPCSTR param_1)
 * body: 00408744-004087e6
 */

undefined4 __cdecl FUN_00408744(LPCSTR param_1)

{
  HFILE hFile;
  CHAR local_10c [256];
  LONG local_c;
  undefined4 local_8;
  
  lstrcpyA(local_10c,param_1);
  FUN_0040859a(local_10c,0);
  local_8 = 0;
  if (DAT_004137f0 != 0) {
    hFile = _lopen(param_1,0);
    if (-1 < hFile) {
      _lread(hFile,(LPVOID)((int)&param_1 + 2),2);
      if (param_1._2_2_ == 0x5a4d) {
        _llseek(hFile,0x3c,0);
        _lread(hFile,&local_c,4);
        _llseek(hFile,local_c,0);
        _lread(hFile,(LPVOID)((int)&param_1 + 2),2);
        if (param_1._2_2_ == 0x4550) {
          local_8 = 1;
        }
      }
      _lclose(hFile);
    }
  }
  return local_8;
}




/* ==== FUN_1001383c @ 1001383c ==== 
 * signature: undefined __cdecl FUN_1001383c(LPCSTR param_1, int param_2, int param_3)
 * body: 1001383c-100138b6
 */

void __cdecl FUN_1001383c(LPCSTR param_1,int param_2,int param_3)

{
  HFILE hFile;
  DWORD dwDesiredAccess;
  
  if (DAT_1002588c != 0) {
    if (param_2 != 0) {
      dwDesiredAccess = (-(uint)(param_2 != 1) & 0x80000000) + 0x40000000;
    }
    else {
      dwDesiredAccess = 0x80000000;
    }
    CreateFileA(param_1,dwDesiredAccess,(uint)(param_2 == 0),(LPSECURITY_ATTRIBUTES)0x0,
                3 - (param_3 != 0),0x80,(HANDLE)0x0);
    return;
  }
  if (param_3 != 0) {
    hFile = _lcreat(param_1,0);
    if (hFile != -1) {
      _lclose(hFile);
    }
  }
  _lopen(param_1,param_2);
  return;
}



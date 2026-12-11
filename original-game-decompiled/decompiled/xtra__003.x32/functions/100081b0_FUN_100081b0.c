
/* ==== FUN_100081b0 @ 100081b0 ==== 
 * signature: undefined4 __cdecl FUN_100081b0(int param_1)
 * body: 100081b0-1000821a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100081b0(int param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  char local_4 [4];
  
  if ((0 < param_1) && (param_1 < 0x20)) {
    local_4[1] = 0x3a;
    local_4[2] = 0;
    local_4[0] = (char)param_1 + '@';
    BVar1 = SetCurrentDirectoryA(local_4);
    if (BVar1 != 0) {
      return 0;
    }
    DVar2 = GetLastError();
    __dosmaperr(DVar2);
    return 0xffffffff;
  }
  _DAT_10013c18 = 0xd;
  _DAT_10013c1c = 0xf;
  return 0xffffffff;
}




/* ==== FUN_100057f0 @ 100057f0 ==== 
 * signature: undefined4 __stdcall FUN_100057f0(uint param_1)
 * body: 100057f0-100057f0
 */

undefined4 FUN_100057f0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10005a20(param_1);
    uVar1 = FUN_10005860((HANDLE)param_1);
    FUN_10005a90(param_1);
    return uVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



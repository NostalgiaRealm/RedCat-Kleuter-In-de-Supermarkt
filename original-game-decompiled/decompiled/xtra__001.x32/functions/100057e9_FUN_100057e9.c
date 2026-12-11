
/* ==== FUN_100057e9 @ 100057e9 ==== 
 * signature: undefined FUN_100057e9(void)
 * body: 100057e9-100057ef
 */

undefined4 FUN_100057e9(HANDLE param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + ((uint)param_1 & 0x1f) * 0x24) & 1) != 0))
  {
    FUN_10005a20((uint)param_1);
    uVar1 = FUN_10005860(param_1);
    FUN_10005a90((uint)param_1);
    return uVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



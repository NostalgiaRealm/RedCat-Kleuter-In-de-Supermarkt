
/* ==== FUN_100057f5 @ 100057f5 ==== 
 * signature: undefined FUN_100057f5(void)
 * body: 100057f5-10005857
 */

undefined4 FUN_100057f5(HANDLE param_1)

{
  HANDLE in_EAX;
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < in_EAX) &&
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



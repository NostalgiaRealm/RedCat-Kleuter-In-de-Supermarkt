
/* ==== FUN_1000c1c5 @ 1000c1c5 ==== 
 * signature: undefined FUN_1000c1c5(void)
 * body: 1000c1c5-1000c227
 */

undefined4 FUN_1000c1c5(HANDLE param_1)

{
  HANDLE in_EAX;
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < in_EAX) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + ((uint)param_1 & 0x1f) * 0x24) & 1) != 0))
  {
    FUN_1000c3f0((uint)param_1);
    uVar1 = FUN_1000c230(param_1);
    FUN_1000c460((uint)param_1);
    return uVar1;
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}



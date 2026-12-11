
/* ==== FUN_1000c1c0 @ 1000c1c0 ==== 
 * signature: undefined4 __stdcall FUN_1000c1c0(uint param_1)
 * body: 1000c1c0-1000c1c0
 */

undefined4 FUN_1000c1c0(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_100154c0) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c3f0(param_1);
    uVar1 = FUN_1000c230((HANDLE)param_1);
    FUN_1000c460(param_1);
    return uVar1;
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return 0xffffffff;
}



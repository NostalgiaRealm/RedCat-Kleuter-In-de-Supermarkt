
/* ==== FUN_10005560 @ 10005560 ==== 
 * signature: undefined4 __stdcall FUN_10005560(uint param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005560-10005560
 */

int FUN_10005560(uint param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  DWORD *pDVar2;
  uint in_stack_00000010;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10005a20(param_1);
    iVar1 = FUN_100055e0(param_1,param_3,in_stack_00000010);
    FUN_10005a90(param_1);
    return iVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return 0xffffffff;
}



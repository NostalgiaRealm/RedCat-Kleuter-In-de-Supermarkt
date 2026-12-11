
/* ==== FUN_004d828b @ 004d828b ==== 
 * signature: undefined __stdcall FUN_004d828b(short * param_1, int param_2)
 * body: 004d828b-004d82de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d828b(short *param_1,int param_2)

{
  int iVar1;
  
  if ((_DAT_0052bedc != 0) && (iVar1 = FUN_004c8b57(), iVar1 != 0)) {
    return;
  }
  iVar1 = *(int *)(DAT_00537970 + 0x3e);
  if (param_2 == iVar1) {
    FUN_004d7f9d(4,param_1);
  }
  else {
    *(int *)(DAT_00537970 + 0x3e) = param_2;
    FUN_004d7f9d(4,param_1);
    *(int *)(DAT_00537970 + 0x3e) = iVar1;
  }
  return;
}



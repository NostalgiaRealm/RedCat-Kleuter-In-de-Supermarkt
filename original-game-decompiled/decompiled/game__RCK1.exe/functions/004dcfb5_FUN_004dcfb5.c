
/* ==== FUN_004dcfb5 @ 004dcfb5 ==== 
 * signature: undefined __stdcall FUN_004dcfb5(int param_1, byte param_2)
 * body: 004dcfb5-004dcfe5
 */

void FUN_004dcfb5(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = FUN_004dc9fd(param_1);
  if (-1 < iVar1) {
    *(uint *)(&DAT_005369ac + iVar1 * 0xc) = (uint)param_2;
    FUN_00505d52();
  }
  return;
}



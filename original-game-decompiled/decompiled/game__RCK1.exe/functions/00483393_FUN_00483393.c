
/* ==== FUN_00483393 @ 00483393 ==== 
 * signature: undefined __stdcall FUN_00483393(int param_1, int param_2)
 * body: 00483393-004833c8
 */

void FUN_00483393(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0x26;
  }
  for (; iVar1 < param_2; iVar1 = iVar1 + 8) {
    FUN_004834fe(*(int *)(*DAT_00535cfa + iVar1),(uint *)((int *)(*DAT_00535cfa + iVar1))[1]);
  }
  return;
}



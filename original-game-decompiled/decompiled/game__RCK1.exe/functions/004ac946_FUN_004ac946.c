
/* ==== FUN_004ac946 @ 004ac946 ==== 
 * signature: undefined4 __stdcall FUN_004ac946(int param_1, undefined4 * param_2)
 * body: 004ac946-004ac983
 */

undefined4 FUN_004ac946(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_28 [5];
  undefined4 local_14;
  
  uVar2 = 0;
  iVar1 = __stat(*(uchar **)(*(int *)(param_1 + 4) + 0x124),local_28);
  if (iVar1 == 0) {
    *param_2 = local_14;
  }
  else {
    uVar2 = 0x80040384;
  }
  return uVar2;
}



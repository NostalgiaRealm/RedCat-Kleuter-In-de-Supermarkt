
/* ==== FUN_00474b2d @ 00474b2d ==== 
 * signature: undefined __stdcall FUN_00474b2d(int * param_1)
 * body: 00474b2d-00474b4d
 */

void FUN_00474b2d(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_004fd6d0((undefined4 *)*param_1);
  iVar1 = *param_1;
  uVar2 = FUN_005048c8(*(undefined2 *)(iVar1 + 0x12));
  *(undefined2 *)(iVar1 + 0x12) = uVar2;
  return;
}



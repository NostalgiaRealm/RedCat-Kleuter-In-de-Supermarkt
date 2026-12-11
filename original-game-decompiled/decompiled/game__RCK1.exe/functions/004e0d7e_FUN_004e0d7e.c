
/* ==== FUN_004e0d7e @ 004e0d7e ==== 
 * signature: uint __stdcall FUN_004e0d7e(int param_1)
 * body: 004e0d7e-004e0daa
 */

uint FUN_004e0d7e(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_4 [4];
  
  piVar3 = *(int **)(param_1 + 0x118);
  uVar1 = (**(code **)(*piVar3 + 0x24))(piVar3,local_4);
  uVar2 = uVar1 & 0xffffff00;
  if (uVar1 == 0) {
    uVar2 = ((uint)piVar3 & 2) >> 1;
  }
  return uVar2;
}



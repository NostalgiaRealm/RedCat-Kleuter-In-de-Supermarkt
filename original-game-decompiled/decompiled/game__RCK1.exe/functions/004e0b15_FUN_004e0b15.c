
/* ==== FUN_004e0b15 @ 004e0b15 ==== 
 * signature: uint __stdcall FUN_004e0b15(int param_1)
 * body: 004e0b15-004e0b55
 */

uint FUN_004e0b15(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar2;
  
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  if (param_1 == 0) {
    uVar2 = CONCAT22(uVar3,0x1f5);
  }
  else {
    uVar2 = CONCAT22(uVar3,0x1f5);
    piVar1 = *(int **)(param_1 + 0x11c);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
      (**(code **)(*piVar1 + 8))(piVar1);
      *(int *)(param_1 + 0x11c) = 0;
      uVar2 = FUN_004e059b(uVar2);
    }
  }
  return uVar2;
}



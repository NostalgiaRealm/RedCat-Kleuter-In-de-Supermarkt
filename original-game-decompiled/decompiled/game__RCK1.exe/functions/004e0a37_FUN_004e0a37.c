
/* ==== FUN_004e0a37 @ 004e0a37 ==== 
 * signature: uint __stdcall FUN_004e0a37(int param_1)
 * body: 004e0a37-004e0a59
 */

uint FUN_004e0a37(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x1f5;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    uVar2 = FUN_004e059b(uVar2);
  }
  return uVar2;
}



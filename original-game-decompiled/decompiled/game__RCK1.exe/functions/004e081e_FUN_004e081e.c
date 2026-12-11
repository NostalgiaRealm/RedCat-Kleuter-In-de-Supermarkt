
/* ==== FUN_004e081e @ 004e081e ==== 
 * signature: uint __stdcall FUN_004e081e(int param_1, undefined4 param_2)
 * body: 004e081e-004e0846
 */

uint FUN_004e081e(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x1f5;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_2,1);
    uVar2 = FUN_004e059b(uVar2);
  }
  return uVar2;
}



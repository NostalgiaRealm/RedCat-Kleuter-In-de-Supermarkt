
/* ==== FUN_004e074b @ 004e074b ==== 
 * signature: uint __stdcall FUN_004e074b(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004e074b-004e0775
 */

uint FUN_004e074b(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  uVar2 = CONCAT22((short)((uint)param_1 >> 0x10),0x1f5);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,0);
    uVar2 = FUN_004e059b(uVar2);
  }
  return uVar2;
}



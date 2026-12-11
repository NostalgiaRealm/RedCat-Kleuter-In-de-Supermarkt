
/* ==== FUN_0045dc12 @ 0045dc12 ==== 
 * signature: undefined4 __stdcall FUN_0045dc12(int * param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0045dc12-0045dc5e
 */

uint FUN_0045dc12(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_1 == (int *)0x0) || (param_2 < 0)) ||
     (param_1 = (int *)*param_1, param_1[2] <= param_2)) {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  else {
    piVar3 = param_1 + param_2 * 0x48 + 5;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *piVar3;
    }
    if (param_4 != (undefined4 *)0x0) {
      for (iVar2 = 0x46; piVar3 = piVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_4 = *piVar3;
        param_4 = param_4 + 1;
      }
    }
    uVar1 = CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return uVar1;
}



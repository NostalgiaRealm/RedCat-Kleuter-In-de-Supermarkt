
/* ==== FUN_004e0ddc @ 004e0ddc ==== 
 * signature: uint __stdcall FUN_004e0ddc(int param_1, int * param_2)
 * body: 004e0ddc-004e0e20
 */

uint FUN_004e0ddc(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x11c);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x118) + 0x18))(*(int **)(param_1 + 0x118),0,param_2);
    param_2 = (int *)0x0;
    if (uVar2 != 0) {
      param_2 = (int *)FUN_004e059b(uVar2);
      uVar3 = SUB42(param_2,0);
    }
  }
  else {
    *param_2 = iVar1;
    *(int *)(param_1 + 0x11c) = 0;
  }
  return CONCAT22((short)((uint)param_2 >> 0x10),uVar3);
}



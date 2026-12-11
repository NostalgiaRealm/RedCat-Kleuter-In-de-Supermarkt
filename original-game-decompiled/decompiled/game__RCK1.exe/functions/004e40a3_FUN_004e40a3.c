
/* ==== FUN_004e40a3 @ 004e40a3 ==== 
 * signature: int __stdcall FUN_004e40a3(uint * param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 004e40a3-004e4137
 */

int FUN_004e40a3(uint *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_50;
  int local_4c;
  undefined4 local_48 [17];
  
  iVar3 = *param_2;
  if ((0 < iVar3) && (iVar3 < 0x7d01)) {
    piVar1 = param_2 + 1;
    if ((0 < *piVar1) && (*piVar1 < 0x7f)) {
      uVar2 = *param_1;
      if (iVar3 < *(int *)(uVar2 + 0x60)) {
        *(int *)(uVar2 + 0x60) = iVar3;
      }
      if (*(int *)(uVar2 + 100) < *param_2) {
        *(int *)(uVar2 + 100) = *param_2;
      }
      if (*piVar1 < *(int *)(uVar2 + 0x68)) {
        *(int *)(uVar2 + 0x68) = *piVar1;
      }
      if (*(int *)(uVar2 + 0x6c) < *piVar1) {
        *(int *)(uVar2 + 0x6c) = *piVar1;
      }
      local_50 = *param_2;
      local_4c = param_2[1];
      puVar4 = local_48;
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar3 = FUN_00467307(param_1,&local_50,(-(uint)(param_4 == 0) & 2) + 2);
      return iVar3;
    }
  }
  return -1;
}



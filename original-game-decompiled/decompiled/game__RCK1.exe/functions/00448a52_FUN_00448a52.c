
/* ==== FUN_00448a52 @ 00448a52 ==== 
 * signature: undefined4 __stdcall FUN_00448a52(int param_1, int param_2, short * param_3)
 * body: 00448a52-00448b1c
 */

undefined4 FUN_00448a52(int param_1,int param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = FUN_00448883(param_2,&local_8);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar5 = param_2 * 0x18 + param_1;
      iVar2 = iVar5 + 0x90;
      piVar3 = *(int **)(param_1 + 8);
    }
    else {
      iVar5 = param_2 * 0x18 + param_1;
      iVar2 = iVar5 + 0x1020;
      piVar3 = *(int **)(param_1 + 0xc);
    }
    uVar4 = FUN_004e9093(piVar3,*(int *)(iVar2 + 8));
    if ((int)uVar4 < 1) {
      *(undefined4 *)param_3 = DAT_00532d7e;
    }
    else {
      if (*(char *)(param_1 + 0x5f2b) == '\0') {
        iVar5 = iVar5 + 0x90;
        piVar3 = *(int **)(param_1 + 8);
      }
      else {
        iVar5 = iVar5 + 0x1020;
        piVar3 = *(int **)(param_1 + 0xc);
      }
      FUN_004e9167(piVar3,*(int *)(iVar5 + 8),0,(undefined4 *)param_3);
      if (*(short *)(param_1 + 0x5f28) != 0) {
        sVar1 = FUN_00412a59(DAT_0052e5d8,*(short *)(param_1 + 0x5f28),*param_3);
        *param_3 = sVar1;
      }
    }
  }
  return local_8;
}



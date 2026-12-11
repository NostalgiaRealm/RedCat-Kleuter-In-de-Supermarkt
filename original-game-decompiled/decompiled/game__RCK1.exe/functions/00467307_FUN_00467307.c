
/* ==== FUN_00467307 @ 00467307 ==== 
 * signature: int __stdcall FUN_00467307(uint * param_1, void * param_2, uint param_3)
 * body: 00467307-004673ab
 */

int FUN_00467307(uint *param_1,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_8;
  
  iVar4 = FUN_00466dcb((int *)param_1,(int *)(*(int *)(*param_1 + 0x14) + (int)param_2));
  if (iVar4 == -1) {
    iVar4 = FUN_00467235(param_1);
    if (iVar4 != -1) {
      uVar2 = *param_1;
      piVar5 = (int *)(*(int *)(uVar2 + 0x50) + local_8 * 4 + uVar2);
      puVar1 = (undefined4 *)((*(int *)(uVar2 + 8) + 0x18) * iVar4 + *(int *)(uVar2 + 0x54) + uVar2)
      ;
      FUN_00467047((int *)param_1,iVar4,param_2,param_3);
      iVar3 = *piVar5;
      *piVar5 = iVar4;
      puVar1[4] = local_8;
      *puVar1 = 0xffffffff;
      puVar1[1] = iVar3;
      if (iVar3 != -1) {
        uVar2 = *param_1;
        *(int *)((*(int *)(uVar2 + 8) + 0x18) * iVar3 + *(int *)(uVar2 + 0x54) + uVar2) = iVar4;
      }
    }
  }
  else {
    FUN_00467047((int *)param_1,iVar4,param_2,param_3);
  }
  return iVar4;
}



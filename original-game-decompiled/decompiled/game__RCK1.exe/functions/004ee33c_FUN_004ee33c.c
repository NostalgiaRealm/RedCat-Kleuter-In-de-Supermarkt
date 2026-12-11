
/* ==== FUN_004ee33c @ 004ee33c ==== 
 * signature: undefined __stdcall FUN_004ee33c(int param_1, uint * param_2, short param_3)
 * body: 004ee33c-004ee442
 */

void FUN_004ee33c(int param_1,uint *param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 local_bdc [3024];
  int *local_c;
  
  if ((param_2 != (uint *)0x0) && (0 < param_3)) {
    uVar1 = FUN_004ee517(param_2);
    if ((char)uVar1 != '\0') {
      FUN_005050ac(param_2);
      local_c = FUN_004ee2fd(param_2,(int)param_3);
      if (local_c != (int *)0x0) {
        FUN_004a6903(param_1 + 0x18,(int)local_bdc,0,(byte)*(undefined4 *)(param_1 + 0x2ef8));
        puVar3 = (undefined4 *)((int)local_c + 0x22);
        puVar5 = (undefined4 *)(param_1 + 0x18);
        for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_004a6903((int)local_bdc,param_1 + 0x18,0,(byte)*(undefined4 *)(param_1 + 0x2ef8));
        *(int *)(param_1 + 4) = local_c[1];
        *(short *)(param_1 + 0x5f1a) = (short)*local_c;
        if ((short)local_c[8] != 0) {
          *(short *)(param_1 + 0x5f1e) = (short)local_c[8];
        }
        piVar4 = local_c + 2;
        piVar6 = (int *)(param_1 + 12000);
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar6 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      FUN_005050d2(param_2);
    }
  }
  return;
}



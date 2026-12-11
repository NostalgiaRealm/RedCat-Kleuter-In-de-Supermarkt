
/* ==== FUN_004f55d5 @ 004f55d5 ==== 
 * signature: undefined __stdcall FUN_004f55d5(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 004f55d5-004f56a5
 */

void FUN_004f55d5(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  if (param_3 != (int *)0x0) {
    FUN_00491e0e(DAT_0052f74a,*(uint **)(*param_3 + 4));
    *(undefined4 *)(*param_3 + 4) = 0;
    *(undefined4 *)(*param_3 + 0x10) = 0;
    iVar1 = FUN_004fd265(param_3,0);
    if (0 < iVar1) {
      puVar2 = (uint *)FUN_004f55c7(param_1,param_2,param_3);
      if (puVar2 != (uint *)0x0) {
        iVar1 = FUN_004f53d2((short)param_2);
        FUN_00491501(DAT_0052f74a,iVar1,*(char *)(DAT_0052e5d8 + 0x4f));
        if (((short)param_1 == 1) && (*(char *)(DAT_0052e5d8 + 0x4f) == '\0')) {
          param_1 = 4;
        }
        piVar3 = FUN_00491a11(DAT_0052f74a,iVar1,puVar2,(short)param_1,
                              (int)(short)param_2 << 0x10 | (int)param_2._2_2_);
        FUN_0050472d(puVar2);
        iVar1 = FUN_00491e8e(DAT_0052f74a,piVar3);
        *(int **)(*param_3 + 4) = piVar3;
        *(int *)(*param_3 + 0x10) = iVar1;
      }
    }
  }
  return;
}




/* ==== FUN_0045ffe2 @ 0045ffe2 ==== 
 * signature: undefined __stdcall FUN_0045ffe2(undefined4 * param_1, undefined4 * param_2, int param_3, char param_4, int param_5)
 * body: 0045ffe2-004600e0
 */

void FUN_0045ffe2(undefined4 *param_1,undefined4 *param_2,int param_3,char param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  short sStack_a;
  undefined4 local_8;
  
  DAT_00534880 = param_2;
  piVar3 = (int *)0x0;
  if (param_4 != '\0') {
    piVar3 = (int *)DAT_0052e5d8[4];
  }
  if (piVar3 == (int *)0x0) {
    local_8._2_2_ = (short)((uint)*(undefined4 *)(param_3 + 2) >> 0x10);
    local_8._0_2_ = (short)*(undefined4 *)(param_3 + 2);
    local_8 = CONCAT22(local_8._2_2_ + -1,(short)local_8);
    uVar2 = FUN_004b48e0(local_8);
    sStack_a = (short)((uint)uVar2 >> 0x10);
    while (sStack_a != 0) {
      local_8._0_2_ = (short)uVar2;
      if (*(short *)(param_3 + 6) <= (short)local_8) {
        if ((short)local_8 != *(short *)(param_3 + 6)) {
          return;
        }
        local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
        if (*(short *)(param_3 + 8) < local_8._2_2_) {
          return;
        }
      }
      if ((((*(char *)(param_3 + 0x12) == '\0') ||
           (*(char *)((short)local_8 * 0x18 + 0x10 + *(int *)*DAT_0052e5d8) == '\0')) ||
          (*(char *)(param_3 + 0x13) != '\0')) &&
         (FUN_0045fed3(param_1,param_2,uVar2,param_5), DAT_0052f748 != 0)) {
        return;
      }
      uVar2 = FUN_004b48e0(uVar2);
      sStack_a = (short)((uint)uVar2 >> 0x10);
    }
  }
  else {
    local_8 = 0;
    iVar1 = *(int *)(*piVar3 + 8);
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        FUN_0045fed3(param_1,param_2,*(undefined4 *)(*piVar3 + 0x14 + iVar4),param_5);
        if (DAT_0052f748 != 0) {
          return;
        }
        iVar4 = iVar4 + 4;
        local_8 = local_8 + 1;
      } while (local_8 < iVar1);
    }
  }
  return;
}



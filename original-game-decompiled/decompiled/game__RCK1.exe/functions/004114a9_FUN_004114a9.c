
/* ==== FUN_004114a9 @ 004114a9 ==== 
 * signature: int __stdcall FUN_004114a9(int * param_1, int param_2, int param_3, undefined4 param_4, short param_5)
 * body: 004114a9-00411622
 */

int FUN_004114a9(int *param_1,int param_2,int param_3,undefined4 param_4,short param_5)

{
  undefined1 *puVar1;
  short sVar2;
  undefined4 unaff_EBP;
  int iVar3;
  int iVar4;
  undefined1 *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  short local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar3 = 0;
  if (1 < param_5) {
    local_6 = (short)param_4 / param_5;
    local_18 = (undefined1 *)FUN_00411423((uint *)&DAT_005285f8,(int)local_6,(uint *)0x0);
    if (local_18 == (undefined1 *)0x0) goto LAB_004115fd;
  }
  iVar4 = (int)(short)param_4;
  puVar1 = (undefined1 *)FUN_00411423((uint *)&DAT_005285e8,iVar4 * 3,(uint *)0x0);
  if (puVar1 != (undefined1 *)0x0) {
    iVar3 = 0;
    for (; 0 < param_3; param_3 = param_3 - iVar4) {
      if (param_5 == 0) {
        local_10 = puVar1;
        FUN_004f487a(&param_2,(uint *)&local_10,(short)param_4);
        local_c = (undefined1 *)((int)local_10 - (int)puVar1);
        if ((param_1 != (int *)0x0) &&
           (DAT_0052f748 = FUN_00422783(param_1,puVar1,(size_t)local_c), DAT_0052f748 != 0)) break;
        iVar3 = iVar3 + (int)local_c;
      }
      else {
        local_8 = 0;
        if (0 < param_5) {
          do {
            local_14 = local_18;
            local_c = (undefined1 *)(local_8 + param_2);
            sVar2 = local_6;
            if (0 < local_6) {
              do {
                sVar2 = sVar2 + -1;
                *local_14 = *local_c;
                local_14 = local_14 + 1;
                local_c = local_c + param_5;
              } while (sVar2 != 0);
            }
            local_14 = local_18;
            local_10 = puVar1;
            FUN_004f487a(&local_14,(uint *)&local_10,local_6);
            local_c = (undefined1 *)((int)local_10 - (int)puVar1);
            if ((param_1 != (int *)0x0) &&
               (DAT_0052f748 = FUN_00422783(param_1,puVar1,(size_t)local_c), DAT_0052f748 != 0))
            goto LAB_004115fd;
            local_8 = local_8 + 1;
            iVar3 = iVar3 + (int)local_c;
          } while (local_8 < param_5);
        }
        param_2 = param_2 + iVar4;
      }
    }
  }
LAB_004115fd:
  FUN_00411493(0x5285e8);
  if (1 < param_5) {
    FUN_00411493(0x5285f8);
  }
  return iVar3;
}



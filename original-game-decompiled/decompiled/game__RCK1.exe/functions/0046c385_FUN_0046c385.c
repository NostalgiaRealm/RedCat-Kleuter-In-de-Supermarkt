
/* ==== FUN_0046c385 @ 0046c385 ==== 
 * signature: short __stdcall FUN_0046c385(int * param_1, short param_2)
 * body: 0046c385-0046c420
 */

short FUN_0046c385(int *param_1,short param_2)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 unaff_EBP;
  short sVar6;
  short local_e;
  short local_c;
  undefined4 local_a;
  byte local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_a._2_2_ = param_2;
  if (DAT_00529ae4 != 0) {
    sVar6 = 0;
    local_a = (uint)(ushort)local_a;
    piVar1 = *(int **)(*param_1 + 0x3e);
    bVar2 = FUN_004a922d((int)piVar1);
    _local_5 = CONCAT31(uStack_4,bVar2);
    sVar4 = 0;
    sVar3 = FUN_0046c2f2(param_1,0,&local_e,&local_c);
    local_a._0_2_ = sVar3;
    if (0 < param_2) {
      do {
        local_a._2_2_ = local_a._2_2_ + 1;
        if (local_c <= sVar4) {
          sVar6 = sVar6 + 1;
          local_a._0_2_ = FUN_0046c2f2(param_1,sVar6,&local_e,&local_c);
        }
        iVar5 = FUN_0046c05f(*piVar1,(int)sVar4,(ushort)local_a);
        sVar4 = (short)iVar5;
      } while (sVar4 < param_2);
    }
    FUN_004a9259((int)piVar1,(byte)_local_5);
  }
  return local_a._2_2_;
}



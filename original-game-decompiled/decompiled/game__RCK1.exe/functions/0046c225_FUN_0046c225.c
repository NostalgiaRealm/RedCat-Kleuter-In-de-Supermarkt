
/* ==== FUN_0046c225 @ 0046c225 ==== 
 * signature: short __stdcall FUN_0046c225(int * param_1, short param_2)
 * body: 0046c225-0046c2ad
 */

short FUN_0046c225(int *param_1,short param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EBP;
  short local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_2 < 2) {
    sVar3 = 0;
  }
  else if (DAT_00529ae4 == 0) {
    sVar3 = param_2 + -1;
  }
  else {
    sVar2 = FUN_0046c136(param_1,param_2 + -1,&local_6,&local_8);
    sVar3 = local_6;
    if (((int)param_2 - (int)local_6 != 1) &&
       (uVar4 = FUN_0046bff6(sVar2), sVar3 = param_2 + -1, sVar2 = param_2, sVar1 = local_6,
       uVar4 != 0)) {
      while (sVar3 = sVar2, sVar1 < param_2) {
        local_6 = sVar1;
        iVar5 = FUN_0046c2ae(param_1,sVar1);
        sVar2 = sVar1;
        sVar1 = (short)iVar5;
      }
    }
  }
  return sVar3;
}



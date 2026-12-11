
/* ==== FUN_0046c421 @ 0046c421 ==== 
 * signature: short __stdcall FUN_0046c421(int * param_1, short param_2)
 * body: 0046c421-0046c4c0
 */

short FUN_0046c421(int *param_1,short param_2)

{
  int iVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  undefined4 unaff_EBP;
  uint uVar5;
  short local_e;
  short local_c;
  short local_a;
  short sStack_8;
  byte bStack_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  if (DAT_00529ae4 != 0) {
    uVar5 = 0;
    iVar1 = *(int *)(*param_1 + 0x3e);
    bVar3 = FUN_004a922d(iVar1);
    local_a = 0;
    _bStack_5 = CONCAT31(uStack_4,bVar3);
    sStack_8 = FUN_0046c2f2(param_1,0,&local_e,&local_c);
    sVar2 = 0;
    if (0 < param_2) {
      do {
        uVar4 = FUN_0046c05f(**(int **)(*param_1 + 0x3e),(int)(short)uVar5,sStack_8);
        uVar5 = uVar4 & 0xffff;
        if (local_c <= (short)uVar4) {
          local_a = local_a + 1;
          sStack_8 = FUN_0046c2f2(param_1,local_a,&local_e,&local_c);
        }
        param_2 = param_2 + -1;
        sVar2 = (short)uVar4;
      } while (param_2 != 0);
    }
    param_2 = sVar2;
    FUN_004a9259(iVar1,(byte)_bStack_5);
  }
  return param_2;
}



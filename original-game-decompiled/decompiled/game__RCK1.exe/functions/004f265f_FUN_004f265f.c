
/* ==== FUN_004f265f @ 004f265f ==== 
 * signature: undefined __stdcall FUN_004f265f(int * param_1, char param_2)
 * body: 004f265f-004f275a
 */

void FUN_004f265f(int *param_1,char param_2)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  uint uVar6;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  int iVar5;
  
  sVar4 = -2;
  iVar5 = *param_1;
  sVar3 = *(short *)(iVar5 + 0x20);
  sVar1 = *(short *)(iVar5 + 0x22);
  if (param_2 == '\x1c') {
    if (DAT_00529ae4 == 0) {
      uVar6 = (int)sVar3 - 1;
      if ((int)uVar6 < 1) {
        uVar6 = 0;
      }
    }
    else {
      uVar2 = FUN_0046c225(param_1,sVar3);
      uVar6 = (uint)uVar2;
    }
    uVar6 = (uint)(short)uVar6;
  }
  else if (param_2 == '\x1d') {
    if (DAT_00529ae4 == 0) {
      sVar3 = *(short *)(iVar5 + 0x3c);
      if (sVar1 + 1 <= (int)sVar3) {
        sVar3 = (short)(sVar1 + 1);
      }
    }
    else {
      iVar5 = FUN_0046c2ae(param_1,sVar1);
      sVar3 = (short)iVar5;
    }
    uVar6 = (uint)sVar3;
  }
  else {
    if (param_2 != '\x1e') {
      if (param_2 != '\x1f') {
        return;
      }
      sVar4 = 2;
      sVar3 = sVar1;
    }
    FUN_004f2598(param_1,1);
    FUN_004f23ca(param_1,1,(undefined1 *)0x0);
    FUN_004f16d5(param_1,sVar3,&sStack_a,&local_c,&local_8,&local_6);
    if (0 < sVar4) {
      sVar4 = local_6 + sVar4;
    }
    local_c = local_c + sVar4;
    uVar6 = FUN_004f1507(param_1,sStack_a,local_c);
    FUN_004f23ca(param_1,0,(undefined1 *)0x0);
    FUN_004f2598(param_1,0);
    uVar6 = (uint)(short)uVar6;
  }
  FUN_004ef07d(uVar6,uVar6,param_1);
  return;
}




/* ==== FUN_00454629 @ 00454629 ==== 
 * signature: undefined4 __stdcall FUN_00454629(int param_1, int param_2)
 * body: 00454629-00454683
 */

undefined4 FUN_00454629(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  size_t sVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  iVar1 = *(int *)(param_1 + 4);
  sVar4 = 0;
  puVar2 = *(uint **)(iVar1 + 0x18);
  if ((puVar2 == (uint *)0x0) || (iVar3 = *(int *)(iVar1 + 0x24), iVar3 == 0)) {
    uVar7 = 0x80040050;
  }
  else {
    sVar6 = param_2 + *(int *)(iVar1 + 0x30);
    if (iVar3 == 1) {
      sVar4 = FUN_00422ccf((int *)puVar2,sVar6);
    }
    else if (iVar3 == 2) {
      uVar5 = FUN_00422864(puVar2,sVar6);
      sVar4 = (short)uVar5;
    }
    if (sVar4 != 0) {
      uVar7 = 0x80040053;
    }
  }
  return uVar7;
}



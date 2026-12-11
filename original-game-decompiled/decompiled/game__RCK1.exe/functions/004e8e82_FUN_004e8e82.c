
/* ==== FUN_004e8e82 @ 004e8e82 ==== 
 * signature: undefined4 __stdcall FUN_004e8e82(uint * param_1, int param_2, int param_3)
 * body: 004e8e82-004e8f0d
 */

uint FUN_004e8e82(uint *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort extraout_var;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_004e8dad((int *)param_1,param_2);
  iVar5 = param_3 + iVar2;
  uVar3 = FUN_004e8f89((int *)param_1,param_2);
  if ((param_1 == (uint *)0x0) || (param_2 < 3)) {
    uVar3 = CONCAT22((short)(uVar3 >> 0x10),0xffce);
  }
  else {
    iVar6 = uVar3 - 1;
    sVar1 = FUN_004e8d71((int *)param_1,param_2);
    uVar3 = FUN_004e8e3a((int *)param_1,param_2,iVar5,sVar1);
    if (0 < iVar6) {
      do {
        iVar4 = FUN_004e8fb4((int *)param_1,param_2,iVar6);
        if (iVar5 < iVar2 + iVar4) {
          uVar3 = FUN_004e8ff3((int *)param_1,param_2,iVar6,iVar4 + (iVar2 - iVar5));
        }
        else {
          FUN_004e9017(param_1,param_2,iVar6);
          uVar3 = (uint)extraout_var << 0x10;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    uVar3 = uVar3 & 0xffff0000;
  }
  return uVar3;
}




/* ==== FUN_0046c4ea @ 0046c4ea ==== 
 * signature: uint __stdcall FUN_0046c4ea(int * param_1, short param_2)
 * body: 0046c4ea-0046c54a
 */

uint FUN_0046c4ea(int *param_1,short param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined4 unaff_ESI;
  int iVar4;
  short sVar5;
  
  iVar4 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_2);
  if (param_2 < 2) {
    uVar1 = in_EAX & 0xffff0000;
  }
  else if (DAT_00529ae4 == 0) {
    uVar1 = iVar4 - 1;
  }
  else {
    sVar5 = param_2 + -1;
    iVar2 = FUN_0046c4c1(param_1,sVar5);
    sVar3 = sVar5;
    if (iVar2 == 0) {
      do {
        sVar3 = sVar3 + -1;
        if (sVar3 < 0) break;
        iVar2 = FUN_0046c4c1(param_1,sVar3);
      } while (iVar2 != 0);
      if (((int)param_2 - (int)sVar3 & 1U) == 0) {
        return CONCAT22(sVar3 >> 0xf,sVar5);
      }
    }
    uVar1 = iVar4 - 2;
  }
  return uVar1;
}



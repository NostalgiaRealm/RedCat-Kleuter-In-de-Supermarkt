
/* ==== FUN_004bd917 @ 004bd917 ==== 
 * signature: uint __stdcall FUN_004bd917(int * param_1)
 * body: 004bd917-004bd9ac
 */

uint FUN_004bd917(int *param_1)

{
  short *psVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 1;
  iVar6 = 10;
  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else if (*param_1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = FUN_00504d10((int)param_1);
    if (iVar4 < 0xd) {
      uVar3 = 0;
    }
    else {
      psVar1 = (short *)*param_1;
      uVar3 = (*psVar1 + 1) * iVar4 + psVar1[1] * 4 + psVar1[2] * 8 + psVar1[3] * 0x10 +
              psVar1[4] * 0x20 ^ 0xc56de3a7;
      if (10 < iVar4 + -1) {
        do {
          bVar2 = (byte)iVar5;
          iVar5 = iVar5 + 1;
          uVar3 = uVar3 + ((uint)*(byte *)(iVar6 + (int)psVar1) << (bVar2 & 0x1f));
          if (0x1f < iVar5) {
            iVar5 = 1;
          }
          iVar6 = iVar6 + 0x4d;
        } while (iVar6 < iVar4 + -1);
      }
    }
  }
  return uVar3;
}



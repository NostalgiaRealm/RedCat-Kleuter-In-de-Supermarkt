
/* ==== FUN_00490a7b @ 00490a7b ==== 
 * signature: undefined __stdcall FUN_00490a7b(void)
 * body: 00490a7b-00490b20
 */

void FUN_00490a7b(void)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (DAT_00535de2 < 1) {
    uVar5 = FUN_00490a65();
    if ((char)uVar5 != '\0') {
      FUN_00483343(-1);
      DAT_00535dd6 = 1;
      return;
    }
    DAT_00535dcc = DAT_00535dcc + -1;
    if (DAT_00535dcc < 0) {
      DAT_00535dcc = DAT_00535dc8 + -1;
    }
    piVar1 = (int *)(DAT_00535dcc * 0xc + 0x14 + *DAT_00535dce);
    iVar2 = *piVar1;
    puVar3 = (uint *)piVar1[1];
    iVar4 = piVar1[2];
    FUN_0050472d(DAT_00535dd2);
    DAT_00535dd2 = puVar3;
    DAT_00535dd6 = iVar4;
    if (-1 < iVar2) {
      FUN_00483343(iVar2);
      return;
    }
  }
  DAT_00535d86 = 9;
  FUN_00483e1a((int *)0x0);
  FUN_004831db();
  return;
}



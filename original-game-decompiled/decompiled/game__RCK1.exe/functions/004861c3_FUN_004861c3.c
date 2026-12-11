
/* ==== FUN_004861c3 @ 004861c3 ==== 
 * signature: undefined __stdcall FUN_004861c3(char param_1)
 * body: 004861c3-004862a6
 */

void FUN_004861c3(char param_1)

{
  short sVar1;
  undefined2 extraout_var;
  int *piVar2;
  int iVar3;
  short sVar4;
  uint unaff_ESI;
  uint uVar5;
  
  if ((short)DAT_00535d0a < 1) {
    uVar5 = unaff_ESI & 0xffff0000;
    sVar1 = *(short *)(*DAT_00535df2 + 8);
    if (0 < sVar1) {
      do {
        iVar3 = (short)uVar5 * 0x10;
        if ((*(char *)(iVar3 + 0x22 + *DAT_00535df2) == param_1) &&
           (*(char *)(iVar3 + *DAT_00535df2 + 0x23) == '\0')) {
          FUN_00486112(uVar5,'\x01');
        }
        sVar4 = (short)uVar5 + 1;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4);
      } while (sVar4 < sVar1);
    }
  }
  else {
    piVar2 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
    if (*piVar2 == 1) {
      sVar1 = FUN_00485bb2(piVar2[1]);
      if (sVar1 < 0) {
        FUN_004825fe(0x22);
      }
      else {
        iVar3 = sVar1 * 0x10 + 0x14 + *DAT_00535df2;
        if ((*(char *)(iVar3 + 0xe) == param_1) && (*(char *)(iVar3 + 0xf) == '\0')) {
          FUN_00486112(CONCAT22(extraout_var,sVar1),'\x01');
        }
      }
    }
    else {
      FUN_004825fe(10);
    }
  }
  if (DAT_00535d8a == 0) {
    FUN_00483e1a((int *)0x0);
  }
  return;
}



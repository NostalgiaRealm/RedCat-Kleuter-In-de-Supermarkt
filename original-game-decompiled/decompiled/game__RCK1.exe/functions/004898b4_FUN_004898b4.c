
/* ==== FUN_004898b4 @ 004898b4 ==== 
 * signature: undefined __stdcall FUN_004898b4(void)
 * body: 004898b4-00489975
 */

void FUN_004898b4(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  if ((short)DAT_00535d0a < 1) {
    FUN_004825fe(0x2e);
    return;
  }
  if ((DAT_00535d0a._3_1_ & 0x80) != 0) {
    FUN_0048d5e5();
    return;
  }
  piVar2 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  iVar1 = piVar2[1];
  if (*piVar2 != 8) {
    FUN_004825fe(0x2e);
    return;
  }
  if (iVar1 == 0xa0) {
    FUN_0048971b('\0');
    return;
  }
  if (iVar1 == 0xa1) {
    FUN_0048971b('\x01');
    return;
  }
  if (iVar1 == 0xa2) {
LAB_0048995d:
    FUN_00489878(iVar1);
  }
  else {
    if (iVar1 == 0xa3) {
      cVar3 = '\x01';
    }
    else {
      if (iVar1 != 0xa4) {
        if (iVar1 != 0x16a) {
          FUN_004825fe(0x2e);
          return;
        }
        goto LAB_0048995d;
      }
      cVar3 = '\0';
    }
    FUN_004897e3(cVar3);
  }
  return;
}




/* ==== FUN_00483215 @ 00483215 ==== 
 * signature: undefined __stdcall FUN_00483215(void)
 * body: 00483215-00483342
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00483215(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (-1 < DAT_00535d5e) {
    iVar3 = _DAT_00535d62;
    if (_DAT_00535d62 < DAT_00535d5e) {
      do {
        piVar2 = (int *)(*DAT_00535cfa + iVar3);
        iVar3 = iVar3 + 8;
        FUN_004834fe(*piVar2,(uint *)piVar2[1]);
      } while (iVar3 < DAT_00535d5e);
    }
    FUN_00483978(DAT_00535d6e);
    if ((DAT_00535d78 != (uint *)0x0) && ((DAT_00535d7e & 0x20) != 0)) {
      FUN_0048287f(DAT_00535d78);
    }
    cVar1 = DAT_00535d82;
    DAT_00535d02 = _DAT_00535d62;
    puVar4 = (undefined4 *)(*DAT_00535cfa + DAT_00535d5e);
    puVar5 = &DAT_00535d5e;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
    if ((DAT_00535d86 < 8) &&
       ((DAT_00535d88 < 4 || (DAT_00535d86 = DAT_00535d88, 5 < DAT_00535d88)))) {
      DAT_00535d86 = DAT_00535d7c;
    }
    if (DAT_00535d74 != DAT_00535d44) {
      FUN_00483b0c(DAT_00535d74);
    }
    if (cVar1 == '\0') {
      if (DAT_00535d06 != 0) {
        FUN_004834fe(DAT_00535dbe,DAT_00535dc2);
        DAT_00535dbe = DAT_00535d06;
        DAT_00535dc2 = DAT_00535d0a;
      }
      FUN_0048252e();
    }
    else if (DAT_00535d06 == 0) {
      DAT_00535d06 = 2;
    }
  }
  return;
}



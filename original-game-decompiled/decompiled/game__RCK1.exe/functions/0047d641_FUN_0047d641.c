
/* ==== FUN_0047d641 @ 0047d641 ==== 
 * signature: undefined __stdcall FUN_0047d641(void)
 * body: 0047d641-0047d75b
 */

void FUN_0047d641(void)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar2 = DAT_00535d0a;
  iVar1 = DAT_00535d06;
  if (DAT_00535d06 == 4) {
    DAT_00535d0a = (uint *)-(int)DAT_00535d0a;
  }
  else if (DAT_00535d06 == 6) {
    DAT_00535d06 = 4;
    DAT_00535d0a = (uint *)0x0;
    cVar3 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar4 = FUN_0048317b(8);
      cVar3 = (char)uVar4;
    }
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar5 = DAT_00535d06;
      puVar5[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = iVar1;
    DAT_00535d0a = puVar2;
    FUN_0047d213(puVar2,6);
  }
  else {
    uVar4 = FUN_00475842((byte *)&DAT_00535d06);
    if ((char)uVar4 == '\0') {
      if ((1 << ((byte)DAT_00535d06 & 0x1f) & 0x262U) != 0) {
        FUN_004834fe(DAT_00535d06,DAT_00535d0a);
      }
      DAT_00535d06 = 4;
      DAT_00535d0a = (uint *)-(int)DAT_00535d0a;
    }
    else {
      *(double *)*DAT_00535d0a = -*(double *)*DAT_00535d0a;
    }
  }
  return;
}



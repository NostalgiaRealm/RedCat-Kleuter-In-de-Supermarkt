
/* ==== FUN_004802c6 @ 004802c6 ==== 
 * signature: undefined __stdcall FUN_004802c6(void)
 * body: 004802c6-004803b6
 */

void FUN_004802c6(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_c;
  int local_8;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  if (uVar4 == 0) {
    local_c = DAT_00535d06;
    local_8 = DAT_00535d0a;
  }
  else {
    piVar6 = (int *)(*DAT_00535cfa + (short)uVar4 * -8 + DAT_00535d02);
    local_c = *piVar6;
    local_8 = piVar6[1];
  }
  FUN_0048353d(&local_c);
  cVar3 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar5 = FUN_0048317b(8);
    cVar3 = (char)uVar5;
  }
  if (cVar3 != '\0') {
    piVar6 = (int *)(*DAT_00535cfa + DAT_00535d02);
    *piVar6 = DAT_00535d06;
    piVar6[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
  }
  DAT_00535d06 = local_c;
  DAT_00535d0a = local_8;
  return;
}



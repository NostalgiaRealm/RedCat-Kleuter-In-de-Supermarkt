
/* ==== FUN_0047fc52 @ 0047fc52 ==== 
 * signature: undefined __stdcall FUN_0047fc52(void)
 * body: 0047fc52-0047fd24
 */

void FUN_0047fc52(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_ECX;
  ushort uVar7;
  undefined4 extraout_EDX;
  undefined **ppuVar8;
  undefined *local_c;
  undefined4 local_8;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar7 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  ppuVar8 = &local_c;
  local_8 = 0;
  local_c = (undefined *)0x4;
  sVar4 = FUN_00482d28(uVar7);
  FUN_0048ba2d(extraout_ECX,extraout_EDX,'\0',sVar4,ppuVar8);
  if (DAT_00535d8a == 0) {
    cVar3 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar5 = FUN_0048317b(8);
      cVar3 = (char)uVar5;
    }
    if (cVar3 != '\0') {
      puVar6 = (undefined4 *)(*DAT_00535cfa + DAT_00535d02);
      *puVar6 = DAT_00535d06;
      puVar6[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = local_c;
    DAT_00535d0a = local_8;
  }
  return;
}



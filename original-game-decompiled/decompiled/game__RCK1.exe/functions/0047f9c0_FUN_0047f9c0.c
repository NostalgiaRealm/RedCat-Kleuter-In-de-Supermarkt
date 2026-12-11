
/* ==== FUN_0047f9c0 @ 0047f9c0 ==== 
 * signature: undefined __stdcall FUN_0047f9c0(void)
 * body: 0047f9c0-0047fa9a
 */

void FUN_0047f9c0(void)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  undefined *local_c;
  undefined4 local_8;
  
  iVar3 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar7 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar3 + 2;
  }
  sVar2 = (short)DAT_00535d0a;
  FUN_0048252e();
  local_c = (undefined *)0x4;
  FUN_0047f74d(uVar7,sVar2,0,&local_c,'\x01');
  if (DAT_00535d8a == 0) {
    cVar4 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar5 = FUN_0048317b(8);
      cVar4 = (char)uVar5;
    }
    if (cVar4 != '\0') {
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




/* ==== FUN_0047e8c7 @ 0047e8c7 ==== 
 * signature: undefined __stdcall FUN_0047e8c7(void)
 * body: 0047e8c7-0047e9e0
 */

void FUN_0047e8c7(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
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
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar7 = (uint)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar7 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  iVar2 = *DAT_00535d6e;
  if ((*(byte *)(iVar2 + 0x27) & 0x40) != 0) {
    uVar7 = uVar7 << 3;
  }
  puVar5 = (undefined4 *)(iVar2 + uVar7 + *(int *)(iVar2 + 0x50));
  DAT_00535d06 = *puVar5;
  puVar5 = (undefined4 *)puVar5[1];
  DAT_00535d0a = puVar5;
  if ((1 << ((byte)DAT_00535d06 & 0x1f) & 0x262U) != 0) {
    iVar2 = *(int *)(*DAT_00535d6e + 0x58);
    uVar7 = *(uint *)((int)puVar5 + *DAT_00535d6e + iVar2);
    puVar6 = (undefined4 *)FUN_0050471d(uVar7,1);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_004825fe(2);
      DAT_00535d06 = 4;
    }
    else {
      FID_conflict__memcpy((void *)*puVar6,(void *)((int)puVar5 + *DAT_00535d6e + iVar2 + 4),uVar7);
      DAT_00535d0a = puVar6;
    }
  }
  return;
}



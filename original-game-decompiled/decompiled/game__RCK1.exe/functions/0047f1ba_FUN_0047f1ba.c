
/* ==== FUN_0047f1ba @ 0047f1ba ==== 
 * signature: undefined __stdcall FUN_0047f1ba(void)
 * body: 0047f1ba-0047f251
 */

void FUN_0047f1ba(void)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort uVar6;
  byte local_c;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar6 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar6 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  puVar5 = FUN_004829c7(uVar6,'\x01','\0');
  uVar4 = DAT_00535d0a;
  if (puVar5 != (ushort *)0x0) {
    iVar2 = *(int *)puVar5;
    puVar3 = *(uint **)(puVar5 + 2);
    *(undefined4 *)puVar5 = DAT_00535d06;
    *(undefined4 *)(puVar5 + 2) = uVar4;
    FUN_0048252e();
    local_c = (byte)iVar2;
    if ((1 << (local_c & 0x1f) & 0x262U) != 0) {
      FUN_004834fe(iVar2,puVar3);
    }
  }
  return;
}



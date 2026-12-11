
/* ==== FUN_0047f085 @ 0047f085 ==== 
 * signature: undefined __stdcall FUN_0047f085(void)
 * body: 0047f085-0047f123
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047f085(void)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  byte local_c;
  
  iVar3 = DAT_00535d6a;
  iVar5 = DAT_00535d0a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar6 = (uint)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar6 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar3 + 2;
  }
  if ((*(byte *)(*DAT_00535d6e + 0x27) & 0x40) != 0) {
    uVar6 = uVar6 << 3;
  }
  piVar2 = (int *)(*DAT_00535cfa + _DAT_00535d62 + uVar6);
  iVar3 = *piVar2;
  puVar4 = (uint *)piVar2[1];
  *piVar2 = DAT_00535d06;
  piVar2[1] = iVar5;
  FUN_0048252e();
  local_c = (byte)iVar3;
  if ((1 << (local_c & 0x1f) & 0x262U) != 0) {
    FUN_004834fe(iVar3,puVar4);
  }
  return;
}



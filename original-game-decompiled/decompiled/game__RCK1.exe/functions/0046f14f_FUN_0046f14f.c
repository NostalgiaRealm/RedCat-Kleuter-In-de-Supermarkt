
/* ==== FUN_0046f14f @ 0046f14f ==== 
 * signature: undefined __stdcall FUN_0046f14f(void)
 * body: 0046f14f-0046f2f9
 */

void FUN_0046f14f(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_40 [52];
  uint local_c;
  short local_8;
  char local_5;
  
  local_5 = FUN_0046f08c(&local_c,&local_8,(int)local_40);
  uVar1 = *DAT_00535c78;
  *(undefined4 *)(uVar1 + 0x3e) = *(undefined4 *)(uVar1 + 8);
  FUN_00471ee3(DAT_00535c78,DAT_00535c8c,*(ushort *)(uVar1 + 0x3c));
  uVar1 = *DAT_00535c78;
  *(undefined4 *)(uVar1 + 0x44) = *(undefined4 *)(uVar1 + 8);
  FUN_00471ee3(DAT_00535c78,DAT_00535c90,*(ushort *)(uVar1 + 0x42));
  uVar1 = *DAT_00535c78;
  iVar2 = *(int *)(*DAT_00535c80 + 8);
  *(short *)(uVar1 + 0x48) = (short)iVar2;
  *(undefined4 *)(uVar1 + 0x4a) = *(undefined4 *)(uVar1 + 8);
  FUN_005050ac(DAT_00535c80);
  FUN_00471ea3(DAT_00535c78,(undefined1 *)(*DAT_00535c80 + 0x14),iVar2 * 0x2a);
  FUN_005050d2(DAT_00535c80);
  uVar1 = *DAT_00535c78;
  iVar2 = *(int *)(*DAT_00535c84 + 8);
  *(short *)(uVar1 + 0x4e) = (short)iVar2;
  *(undefined4 *)(uVar1 + 0x50) = *(undefined4 *)(uVar1 + 8);
  FUN_005050ac(DAT_00535c84);
  FUN_00471ea3(DAT_00535c78,(undefined1 *)(*DAT_00535c84 + 0x14),iVar2 << 3);
  FUN_005050d2(DAT_00535c84);
  uVar3 = FUN_004fd602((int *)DAT_00535c88);
  uVar1 = *DAT_00535c78;
  *(uint *)(uVar1 + 0x54) = uVar3;
  *(undefined4 *)(uVar1 + 0x58) = *(undefined4 *)(uVar1 + 8);
  FUN_005050ac(DAT_00535c88);
  FUN_00471ea3(DAT_00535c78,(undefined1 *)(*DAT_00535c88 + 0x12),uVar3);
  FUN_005050d2(DAT_00535c88);
  if (local_5 != '\0') {
    uVar1 = *DAT_00535c78;
    *(uint *)(uVar1 + 0x38) = local_c;
    *(short *)(uVar1 + 0x32) = local_8;
    *(undefined4 *)(uVar1 + 0x34) = *(undefined4 *)(uVar1 + 8);
    FUN_00471ea3(DAT_00535c78,local_40,local_8 * 2);
  }
  FUN_004fd614(DAT_00535c78);
  if ((*(byte *)(*DAT_00535c78 + 0x26) & 2) != 0) {
    FUN_004836c9((int *)DAT_00535c78);
  }
  return;
}



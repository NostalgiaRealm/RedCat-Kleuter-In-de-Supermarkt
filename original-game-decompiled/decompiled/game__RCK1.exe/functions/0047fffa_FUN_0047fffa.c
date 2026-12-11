
/* ==== FUN_0047fffa @ 0047fffa ==== 
 * signature: undefined __stdcall FUN_0047fffa(void)
 * body: 0047fffa-0047ffff
 */

void FUN_0047fffa(void)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  ushort uVar4;
  int *piVar5;
  int *piVar6;
  int iStack_14;
  uint *puStack_10;
  int iStack_c;
  uint *puStack_8;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  iStack_14 = DAT_00535d06;
  puStack_10 = DAT_00535d0a;
  FUN_0048252e();
  iStack_c = DAT_00535d06;
  puStack_8 = DAT_00535d0a;
  FUN_0048252e();
  piVar6 = &iStack_14;
  piVar5 = &iStack_c;
  uVar3 = FUN_00482d28(uVar4);
  FUN_0047fd97(1,CONCAT22(extraout_var,uVar3),piVar5,piVar6);
  if (DAT_00535d8a == 0) {
    FUN_004834fe(iStack_14,puStack_10);
    FUN_004834fe(iStack_c,puStack_8);
  }
  return;
}




/* ==== FUN_0047fd25 @ 0047fd25 ==== 
 * signature: undefined __stdcall FUN_0047fd25(void)
 * body: 0047fd25-0047fd96
 */

void FUN_0047fd25(void)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ushort uVar4;
  undefined **ppuVar5;
  undefined *local_8;
  undefined4 local_4;
  
  iVar2 = DAT_00535d6a;
  pbVar1 = (byte *)(*DAT_00535d6e + DAT_00535d6a);
  uVar4 = (ushort)*pbVar1;
  DAT_00535d6a = DAT_00535d6a + 1;
  if ((DAT_00535d84 & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_00535d6e + DAT_00535d6a));
    DAT_00535d6a = iVar2 + 2;
  }
  local_8 = DAT_00535d06;
  local_4 = DAT_00535d0a;
  FUN_0048252e();
  ppuVar5 = &local_8;
  sVar3 = FUN_00482d28(uVar4);
  FUN_0048ba2d(extraout_ECX,extraout_EDX,'\x01',sVar3,ppuVar5);
  return;
}




/* ==== FUN_004ea26e @ 004ea26e ==== 
 * signature: undefined __stdcall FUN_004ea26e(void)
 * body: 004ea26e-004ea347
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ea26e(void)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined2 *puVar4;
  short sVar5;
  short sVar7;
  uint *puVar6;
  
  uVar2 = FUN_0046c095();
  puVar6 = (uint *)(uint)uVar2;
  DAT_005371d4 = DAT_00529ae4 == 0;
  iVar3 = FUN_004e9c62(4);
  DAT_005371c0 = 1 < iVar3;
  sVar7 = 0;
  bVar1 = false;
  DAT_005371c4 = (undefined4 *)FUN_00504ffc(0x400,1);
  do {
    puVar6 = FUN_004e1365(0x434d4150,(short)puVar6 * 0x100 + sVar7);
    sVar5 = (short)puVar6;
    DAT_005371c4[sVar7] = extraout_EAX;
    if (DAT_005371c4[sVar7] != 0) {
      bVar1 = true;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0x100);
  if (!bVar1) {
    puVar6 = FUN_004e1365(0x434d4150,0);
    sVar5 = (short)puVar6;
    *DAT_005371c4 = extraout_EAX_00;
    DAT_005371d4 = 1;
  }
  _DAT_005371ca = DAT_005371c4;
  _DAT_005371ce = 0;
  _DAT_005371c8 = sVar5;
  if (sVar5 != 0) {
    puVar4 = FUN_004ea041(0);
    FUN_004ea0ac(0x5371c8,puVar4);
  }
  return;
}



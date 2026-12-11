
/* ==== FUN_0043442e @ 0043442e ==== 
 * signature: undefined __stdcall FUN_0043442e(short param_1)
 * body: 0043442e-00434532
 */

void FUN_0043442e(short param_1)

{
  int iVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar1 = DAT_0052f752;
  uVar3 = param_1 + 5;
  if ((short)uVar3 < 0x80) {
    bVar2 = (*(uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x546a + DAT_0052f752) &
            1 << ((byte)uVar3 & 0x1f)) != 0;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
    puVar4 = (undefined4 *)FUN_0043c095(3);
    if (puVar4 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)(iVar1 + 0x1f38);
      puVar9 = puVar4;
      for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    puVar8 = (undefined4 *)(iVar1 + 0xfa8);
    puVar9 = (undefined4 *)(iVar1 + 0x1f38);
    for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    do {
      bVar2 = FUN_004033c7(DAT_0052f752,uVar3);
      if (bVar2) break;
      uVar5 = FUN_00429092();
      FUN_00429086(uVar5 + 2);
      FUN_00433ae5('\x01',0,'\x01');
      FUN_00429086(uVar5);
      DAT_0052e5b8 = DAT_0052e5b8 + 2;
      FUN_00434659(DAT_0052e5b8);
      uVar6 = FUN_00429092();
    } while (uVar6 != uVar5);
    if (puVar4 != (undefined4 *)0x0) {
      puVar8 = puVar4;
      puVar9 = (undefined4 *)(iVar1 + 0x1f38);
      for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    FUN_0043c0d0(3,(uint)puVar4);
  }
  return;
}



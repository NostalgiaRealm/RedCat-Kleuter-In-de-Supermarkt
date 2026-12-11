
/* ==== FUN_00434533 @ 00434533 ==== 
 * signature: undefined __stdcall FUN_00434533(int param_1, short param_2, short param_3)
 * body: 00434533-00434658
 */

void FUN_00434533(int param_1,short param_2,short param_3)

{
  bool bVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if (-1 < param_1) {
    puVar3 = (undefined4 *)FUN_0043c095(3);
    uVar4 = FUN_00459283();
    if (((DAT_00532b42 == '\0') || (param_1 != 0)) || (DAT_0052f704 != '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    FUN_004358fe();
    if (bVar1) {
      FUN_00435511();
    }
    iVar7 = DAT_0052f752;
    if (puVar3 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)(DAT_0052f752 + 0x1f38);
      puVar9 = puVar3;
      for (iVar6 = 0x3e4; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    puVar8 = (undefined4 *)(iVar7 + 0x1f38);
    puVar9 = (undefined4 *)(iVar7 + 0xfa8);
    puVar10 = puVar8;
    for (iVar6 = 0x3e4; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    if ((param_2 == -1) && ((param_3 == -2 || (param_3 == -2)))) {
      FUN_004ebf32(1);
    }
    do {
      if (((0 < param_1) && (uVar5 = FUN_00459283(), uVar4 + param_1 <= uVar5)) || (param_2 != 0))
      break;
      FUN_00433ae5('\x01',0,'\x01');
      sVar2 = FUN_0043434a();
    } while (sVar2 == 0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar9 = puVar3;
      for (iVar7 = 0x3e4; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    FUN_0043c0d0(3,(uint)puVar3);
    if ((param_1 == 0) && (FUN_0043591a(), bVar1)) {
      FUN_004354ea();
    }
  }
  return;
}




/* ==== FUN_004a3f5f @ 004a3f5f ==== 
 * signature: undefined __stdcall FUN_004a3f5f(int param_1)
 * body: 004a3f5f-004a403f
 */

void FUN_004a3f5f(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  short local_8 [2];
  
  if (DAT_00532b38 == '\0') {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    puVar1 = (uint *)FUN_0050471d(0x50,3);
    *(uint **)(param_1 + 4) = puVar1;
    uVar2 = FUN_004655c4(0x71642020,(int *)local_8);
    if (((short)uVar2 == 0) && (0x1ff < local_8[0])) {
      *(undefined1 *)(*puVar1 + 0x19) = 1;
    }
    else {
      *(undefined1 *)(*puVar1 + 0x19) = 0;
    }
    uVar5 = 0x808;
    piVar3 = (int *)FUN_0042a43f();
    if (*(short *)(*piVar3 + 4) == 0) {
      uVar5 = FUN_00504d10(*(int *)(**(int **)(*piVar3 + 0x16) + 0x2a));
    }
    FUN_005050ac(puVar1);
    uVar2 = FUN_00504cda(uVar5);
    *(undefined4 *)(*puVar1 + 10) = uVar2;
    uVar2 = FUN_00504cda(uVar5);
    *(undefined4 *)(*puVar1 + 0xe) = uVar2;
    uVar2 = FUN_00504cda(uVar5);
    *(undefined4 *)(*puVar1 + 0x12) = uVar2;
    FUN_005050d2(puVar1);
    uVar2 = FUN_004b98ef();
    *(undefined4 *)(param_1 + 8) = uVar2;
    iVar4 = FUN_00438c9d(s_Palette_0052aa3c,s_Animation_0052aa58,1);
    if (iVar4 == 0) {
      DAT_0052aa20 = 0;
    }
    FUN_004a3f20();
    FUN_004a302e(param_1,uVar5);
  }
  return;
}



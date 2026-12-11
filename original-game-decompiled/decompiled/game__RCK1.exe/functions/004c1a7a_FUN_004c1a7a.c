
/* ==== FUN_004c1a7a @ 004c1a7a ==== 
 * signature: undefined4 __stdcall FUN_004c1a7a(int * param_1, int * param_2, uint param_3)
 * body: 004c1a7a-004c1c85
 */

/* WARNING: Removing unreachable block (ram,0x004c1b0c) */

undefined4 FUN_004c1a7a(int *param_1,int *param_2,uint param_3)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined2 extraout_var;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 extraout_var_00;
  uint *puVar6;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 local_18;
  int local_14;
  int *local_10;
  uint *local_c;
  undefined2 uVar7;
  
  local_14 = 0;
  bVar1 = false;
  if ((DAT_0052b3e4 == (uint *)0x0) && (uVar3 = FUN_004c1889(), (short)uVar3 != 0))
  goto LAB_004c1b08;
  local_c = FUN_0045e73f((int *)DAT_0052b3e4,param_2,(undefined4 *)0x0,(int *)0x0,1);
  if (local_c == (uint *)0x0) {
    sVar2 = FUN_004c17d8(param_2,0);
    puVar6 = (uint *)CONCAT22(extraout_var,sVar2);
    puVar10 = (uint *)0x0;
    if (sVar2 != 0) goto LAB_004c1c46;
    bVar1 = true;
    local_c = (uint *)FUN_0050471d(0x3312,3);
    uVar3 = 0;
    if (local_c == (uint *)0x0) {
LAB_004c1b08:
      uVar7 = (undefined2)(uVar3 >> 0x10);
      if (local_c != (uint *)0x0) {
        uVar5 = FUN_0050472d(local_c);
        uVar7 = (undefined2)((uint)uVar5 >> 0x10);
      }
      return CONCAT22(uVar7,DAT_0052c568);
    }
    puVar4 = (undefined4 *)FUN_0050471d(0x5f36,3);
    uVar3 = 0;
    if (puVar4 == (undefined4 *)0x0) goto LAB_004c1b08;
    local_10 = (int *)FUN_005050ac(local_c);
    FUN_0045d135(local_10,0x30);
    FUN_0043b8dc((undefined4 *)*puVar4,(uint *)0x0);
    *(undefined4 **)((int)local_10 + 0x72) = puVar4;
    puVar6 = (uint *)FUN_0045e658(DAT_0052b3e4,local_c,1);
    puVar10 = puVar6;
    if (puVar6 != (uint *)0x0) goto LAB_004c1c46;
    sVar2 = FUN_004c169f((int)local_10);
    puVar6 = (uint *)CONCAT22(extraout_var_00,sVar2);
    puVar10 = (uint *)(int)sVar2;
    if (puVar10 != (uint *)0x0) goto LAB_004c1c46;
    FUN_004c171d((int)local_10,0,1);
  }
  else {
    local_10 = (int *)FUN_005050ac(local_c);
    puVar4 = *(undefined4 **)((int)local_10 + 0x72);
  }
  local_18 = FUN_0045d123(local_10);
  local_14 = FUN_0043b944(puVar4);
  if (bVar1) {
    piVar9 = param_2;
    piVar11 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x13a + *DAT_0052b1c0);
    for (iVar8 = 0x46; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar11 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar11 = piVar11 + 1;
    }
  }
  uVar3 = FUN_0045bc74(param_1,param_2,param_3 | 0x28000a);
  puVar6 = (uint *)(uVar3 & 0xff);
  puVar10 = (uint *)(int)DAT_0052f748;
  if (puVar10 == (uint *)0x1f6) {
    DAT_0052f748 = 0;
  }
  else if (puVar6 != (uint *)0x0) {
    FUN_004c16b8((int)local_10);
    puVar6 = DAT_0052b3e4;
    *(undefined2 *)((short)local_10[0x27f] * 6 + 0x14 + *DAT_0052b3e4) = 0;
  }
LAB_004c1c46:
  uVar7 = (undefined2)((uint)puVar6 >> 0x10);
  if (local_14 != 0) {
    FUN_0045d123(local_18);
    FUN_0043b944(local_14);
    FUN_005050d2(local_c);
    uVar7 = extraout_var_01;
  }
  if ((puVar10 != (uint *)0x0) && (puVar10 != (uint *)0x1f6)) {
    FUN_004c1d18(local_c);
    uVar7 = extraout_var_02;
  }
  return CONCAT22(uVar7,(short)puVar10);
}



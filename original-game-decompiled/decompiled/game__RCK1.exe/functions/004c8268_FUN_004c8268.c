
/* ==== FUN_004c8268 @ 004c8268 ==== 
 * signature: uint * __stdcall FUN_004c8268(uint * param_1, int param_2, int param_3)
 * body: 004c8268-004c854f
 */

uint * FUN_004c8268(uint *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 unaff_EBP;
  uint *puVar10;
  uint *local_28;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  short local_c;
  ushort local_a;
  short sStack_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar10 = (uint *)0x0;
  local_14 = *(undefined4 *)((int)param_1 + 6);
  local_10 = *(undefined4 *)((int)param_1 + 10);
  local_28 = (uint *)0x0;
  local_18 = (uint *)0x0;
  sStack_8 = *(short *)((int)param_1 + 10) - *(short *)((int)param_1 + 6);
  uVar2 = (short)param_1[3] - (short)param_1[2];
  uStack_1c = 0;
  uStack_1a = 0;
  puVar3 = FUN_004c526a(param_1,(uint *)&DAT_00537c50);
  if (param_2 != 0) {
    FUN_004de4dd((short *)&local_14,-8,-1);
    local_10 = CONCAT22(((local_10._2_2_ - local_14._2_2_) + 0xfU & 0xfff0) + local_14._2_2_,
                        (short)local_10);
  }
  uVar4 = FUN_004cda6d(uVar2,1);
  local_c = (short)uVar4;
  FUN_004cad4b(1,local_10._2_2_ - local_14._2_2_,&local_a);
  puVar5 = (uint *)FUN_004a8c73(((int)(short)local_10 - (int)(short)local_14) * (int)(short)local_a)
  ;
  if (puVar5 != (uint *)0x0) {
    if (param_3 == 0) {
      FUN_004cad4b(1,uVar2,&local_6);
      pbVar9 = (byte *)*puVar5;
LAB_004c83f5:
      if (param_2 == 0) {
        puVar10 = FUN_004d4c0a(local_14,local_10,0);
        *(uint *)*puVar10 = *puVar5;
        FUN_004c81ae((int *)puVar3,(int *)*puVar10,local_14,local_10,local_14,local_10);
        *(undefined4 *)*puVar10 = 0x7fff;
        pbVar8 = (byte *)*puVar5;
      }
      else {
        puVar10 = FUN_004d4c0a(local_14,local_10,1);
        if (puVar10 == (uint *)0x0) goto LAB_004c8506;
        FUN_004c81ae((int *)puVar3,(int *)*puVar10,*(undefined4 *)((int)param_1 + 6),
                     *(undefined4 *)((int)param_1 + 10),*(undefined4 *)((int)param_1 + 6),
                     *(undefined4 *)((int)param_1 + 10));
        FUN_004d4b70(*(undefined4 *)*puVar10,(undefined2 *)*puVar5,*(short *)(*puVar10 + 4),local_a,
                     *(short *)(*puVar10 + 4) / 2,(short)local_10 - (short)local_14,0,0,0);
        pbVar8 = (byte *)((short)local_a + 1 + *puVar5);
      }
      if (param_3 == param_2) {
        FUN_004c7f1f(pbVar9,local_6,pbVar8,local_a,sStack_8);
      }
      else {
        FUN_004c7fa1(pbVar9,local_6,pbVar8,local_a,sStack_8);
      }
      if ((param_2 != 0) && (param_3 == 0)) {
        FUN_004a8dfd(puVar5,(int)sStack_8 * (int)(short)local_6);
      }
      local_28 = (uint *)CONCAT22(uStack_1a,uStack_1c);
      if (param_3 == 0) {
        local_28 = puVar5;
      }
    }
    else {
      piVar6 = (int *)FUN_004d8a9f();
      uStack_1c = SUB42(piVar6,0);
      uStack_1a = (undefined2)((uint)piVar6 >> 0x10);
      if (piVar6 != (int *)0x0) {
        iVar7 = (int)local_c * (int)sStack_8;
        local_18 = FUN_004a8bb7(iVar7 + 0x31);
        if (local_18 != (uint *)0x0) {
          puVar1 = (undefined4 *)*local_18;
          *puVar1 = 0x28;
          puVar1[1] = (int)(short)uVar2;
          puVar1[2] = (int)sStack_8;
          *(undefined2 *)(puVar1 + 3) = 1;
          *(undefined2 *)((int)puVar1 + 0xe) = 1;
          puVar1[4] = 0;
          puVar1[5] = iVar7;
          puVar1[6] = 0xaf0;
          puVar1[7] = 0xaf0;
          puVar1[8] = 2;
          puVar1[9] = 0;
          *(undefined1 *)((int)puVar1 + 0x2a) = 0;
          *(undefined1 *)((int)puVar1 + 0x29) = 0;
          *(undefined1 *)(puVar1 + 10) = 0;
          *(undefined1 *)((int)puVar1 + 0x2e) = 0xff;
          *(undefined1 *)((int)puVar1 + 0x2d) = 0xff;
          *(undefined1 *)(puVar1 + 0xb) = 0xff;
          FUN_004c9066(piVar6,*(undefined4 *)((int)puVar3 + 6),*(undefined4 *)((int)puVar3 + 10),
                       local_18,0);
          local_6 = -local_c;
          pbVar9 = (byte *)((int)puVar1 + iVar7 + (short)local_6 + 0x30);
          goto LAB_004c83f5;
        }
      }
    }
  }
  if (puVar10 != (uint *)0x0) {
    if ((*(uint *)*puVar10 & 0xffff0000) != 0) {
      FUN_004a8d9f(*(uint *)*puVar10);
    }
    FUN_0042ac94(puVar10);
  }
LAB_004c8506:
  if ((param_3 != 0) && (puVar5 != (uint *)0x0)) {
    FUN_004a8dbe(puVar5);
    puVar5 = (uint *)0x0;
  }
  if (local_28 == (uint *)0x0) {
    if (CONCAT22(uStack_1a,uStack_1c) != 0) {
      FUN_004d89e6((uint *)CONCAT22(uStack_1a,uStack_1c));
    }
    if (puVar5 != (uint *)0x0) {
      FUN_004a8dbe(puVar5);
    }
    if (local_18 != (uint *)0x0) {
      FUN_004a8dbe(local_18);
    }
  }
  return local_28;
}



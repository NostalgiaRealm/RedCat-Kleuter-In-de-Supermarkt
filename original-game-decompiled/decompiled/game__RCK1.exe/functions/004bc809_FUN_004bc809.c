
/* ==== FUN_004bc809 @ 004bc809 ==== 
 * signature: uint __stdcall FUN_004bc809(int param_1, int param_2, int param_3)
 * body: 004bc809-004bc94a;004bc94e-004bca89;004bca8d-004bcc27
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004bc94b-004bc94d 004bca8a-004bca8c
 */

uint FUN_004bc809(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  LPVOID pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_EBP;
  uint *puVar9;
  undefined4 local_454 [256];
  LPVOID local_54;
  short local_50;
  short local_4e;
  short local_4a;
  undefined4 local_40;
  undefined4 local_38;
  code *local_34;
  undefined4 *local_30;
  short local_2c;
  ushort local_2a;
  HGLOBAL local_28;
  short local_24 [2];
  undefined4 local_20;
  short local_1c [2];
  undefined4 local_18;
  undefined2 local_14;
  short sStack_12;
  undefined4 local_10;
  short local_c;
  ushort local_a;
  ushort uStack_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (param_1 != 0) {
    FUN_00440f27(4);
  }
  sVar2 = FUN_00440f02();
  if (sVar2 < 1) {
    puVar9 = FUN_004bc63f((uint)(param_1 == 0),sVar2,&local_14,&local_a,(undefined2 *)&local_10,
                          local_454);
  }
  else {
    puVar9 = (uint *)0x0;
    local_50 = sVar2;
    FUN_00440ede();
    local_10 = CONCAT22(local_10._2_2_,1);
  }
  FUN_00440ede();
  FUN_00440ede();
  FUN_004dec63(local_1c,(short *)&DAT_00538338,(short *)&DAT_00538348);
  if ((*(int *)(DAT_00537970 + 0x68) == 0) ||
     (local_34 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x20), local_34 == (code *)0x0)) {
    local_34 = FUN_004c67b1;
  }
  local_40 = local_20;
  local_38 = local_18;
  sVar3 = FUN_00440f02();
  uVar5 = local_10;
  local_10 = CONCAT22(sVar3,(undefined2)local_10);
  if ((sVar3 == 0x40) && (*(short *)(DAT_00537970 + 6) < 0)) {
    puVar6 = (undefined4 *)(DAT_00537970 + 2);
    if (((byte)((ushort)*(undefined2 *)(DAT_00537970 + 6) >> 8) & 0xc0) == 0xc0) {
      puVar6 = *(undefined4 **)*puVar6;
    }
    if ((*(short *)(puVar6 + 1) < 0) && (8 < *(short *)(puVar6 + 8))) {
      local_10 = uVar5 & 0xffff;
    }
  }
  if (param_3 != 0) {
    sVar3 = FUN_00440f02();
    if ((ushort)(sVar3 - 2U) != 0) {
      FUN_00440f27((uint)(ushort)(sVar3 - 2U));
    }
  }
  if (sVar2 < 1) {
    uVar5 = *puVar9;
    uStack_8 = *(ushort *)(uVar5 + 4) & 0x3fff;
    if (param_1 == 0) {
      local_2a = uStack_8;
      if (local_a != 8) {
        local_2a = (ushort)((uint)((int)(short)uStack_8 << 3) / (uint)local_a);
      }
    }
    else {
      local_2a = (ushort)((uint)(int)(short)uStack_8 / (uint)(local_a >> 3));
    }
    uStack_6 = *(short *)(uVar5 + 10) - *(short *)(uVar5 + 6);
    iVar7 = (int)(short)local_2a;
    uVar5 = iVar7 * (short)uStack_6 * 4;
    if ((0x4000 - iVar7) * 4 < (int)uVar5) {
      uVar8 = (int)(0x4000 / (longlong)iVar7) - 1;
      sVar3 = (short)uVar8;
      uVar5 = iVar7 * sVar3 * 4;
      sVar2 = (short)((((int)(short)local_18 - (int)local_1c[0]) * (int)sVar3) /
                     ((int)(short)local_20 - (int)local_24[0]));
      _local_14 = CONCAT22(sVar2,local_14);
      local_20 = CONCAT22(local_20._2_2_,local_24[0] + sVar3);
      sVar2 = local_1c[0] + sVar2;
      local_18 = CONCAT22(local_18._2_2_,sVar2);
      if (((short)local_40 <= (short)(local_24[0] + sVar3)) || ((short)local_38 <= sVar2)) {
        local_20 = CONCAT22(local_20._2_2_,(short)local_40);
        local_18 = CONCAT22(local_18._2_2_,(short)local_38);
      }
    }
    else {
      uVar8 = (uint)uStack_6;
    }
    local_28 = FUN_004a94a2(2,uVar5);
    if (local_28 == (HGLOBAL)0x0) {
                    /* WARNING: Subroutine does not return */
      _longjmp((int *)&DAT_00538420,1);
    }
    local_30 = GlobalLock(local_28);
    uVar5 = 0;
    local_c = 0;
    if (0 < (short)uStack_6) {
      local_2c = (local_2a | 0xe000) << 2;
      do {
        if ((int)(short)uStack_6 < (int)(short)uVar8 + (int)local_c) {
          uVar8 = (uint)(ushort)(uStack_6 - local_c);
        }
        sVar2 = (short)uVar8;
        if (param_1 == 0) {
          if (local_a == 8) {
            uVar5 = FUN_004bde41((int)local_454,uStack_8,sVar2,local_30,uVar5,param_2);
          }
          else {
            uVar5 = FUN_004bdef6(local_454,uStack_8,sVar2,local_30,uVar5,local_a,param_2);
          }
        }
        else if (local_a == 0x20) {
          uVar5 = FUN_004bdd39((short)_local_14,(short)local_10,uStack_8,sVar2,
                               (undefined1 *)local_30,uVar5);
        }
        else if (local_a == 0x10) {
          uVar5 = FUN_004bdc02((short)_local_14,(short)local_10,uStack_8,sVar2,
                               (undefined1 *)local_30,uVar5);
        }
        *(undefined2 *)(*puVar9 + 0x10) = 1;
        *(undefined2 *)(*puVar9 + 0x22) = 4;
        *(undefined2 *)(*puVar9 + 0x24) = 8;
        *(undefined2 *)(*puVar9 + 0x1e) = 0x10;
        *(undefined2 *)(*puVar9 + 0x20) = 0x20;
        *(short *)(*puVar9 + 4) = local_2c;
        *(undefined4 **)*puVar9 = local_30;
        if ((local_24[0] <= (short)local_20) && (local_1c[0] <= (short)local_18)) {
          (*local_34)(*puVar9,local_24,local_1c,local_10 >> 0x10,0);
        }
        local_24[0] = (short)local_20;
        local_1c[0] = (short)local_18;
        *(short *)(*puVar9 + 6) = *(short *)(*puVar9 + 6) + sVar2;
        if (((short)local_40 <= (short)((short)local_20 + sVar2)) ||
           (sVar3 = (short)local_20 + sVar2, sVar1 = (short)local_18 + sStack_12,
           (short)local_38 <= (short)((short)local_18 + sStack_12))) {
          sVar3 = (short)local_40;
          sVar1 = (short)local_38;
        }
        local_18 = CONCAT22(local_18._2_2_,sVar1);
        local_20 = CONCAT22(local_20._2_2_,sVar3);
        local_c = local_c + sVar2;
      } while (local_c < (short)uStack_6);
    }
  }
  else {
    uStack_6 = local_4a - local_4e;
    local_28 = FUN_004a94a2(2,(int)sVar2 * (int)(short)uStack_6);
    if (local_28 == (HGLOBAL)0x0) {
                    /* WARNING: Subroutine does not return */
      _longjmp((int *)&DAT_00538420,1);
    }
    pvVar4 = GlobalLock(local_28);
    uVar5 = FUN_004be13c(param_2,sVar2,uStack_6,(int)pvVar4);
    local_54 = pvVar4;
    (*local_34)(&local_54,local_24,local_1c,local_10 >> 0x10,0);
  }
  GlobalUnlock(local_28);
  FUN_004a95e3(local_28);
  if (puVar9 != (uint *)0x0) {
    FUN_0042ac94(puVar9);
  }
  return uVar5;
}



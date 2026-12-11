
/* ==== FUN_004a7b82 @ 004a7b82 ==== 
 * signature: short __stdcall FUN_004a7b82(uint * param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 004a7b82-004a7e57
 */

short FUN_004a7b82(uint *param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  void *_Src;
  void *_Dst;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  short *psVar11;
  size_t _Size;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  short *local_c;
  short *local_8;
  
  puVar10 = (uint *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = (short *)0x0;
  local_8 = (short *)0x0;
  if (param_1 == (uint *)0x0) {
    *param_3 = 0;
    sVar2 = 0;
  }
  else {
    puVar3 = (undefined2 *)FUN_0045a023((int *)param_1,0);
    uVar1 = *puVar3;
    *puVar3 = CONCAT11((char)puVar3[1],(char)((ushort)puVar3[1] >> 8));
    puVar3[1] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    uVar1 = puVar3[2];
    puVar3[2] = CONCAT11((char)puVar3[3],(char)((ushort)puVar3[3] >> 8));
    puVar3[3] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    uVar1 = puVar3[4];
    puVar3[4] = CONCAT11((char)puVar3[5],(char)((ushort)puVar3[5] >> 8));
    puVar3[5] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    uVar1 = puVar3[6];
    puVar3[6] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    uVar1 = puVar3[7];
    puVar3[7] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    uVar1 = puVar3[8];
    puVar3[8] = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
    puVar10 = FUN_004e81c3();
    sVar2 = DAT_0052c568;
    if (puVar10 != (uint *)0x0) {
      puVar4 = (uint *)FUN_0045a023((int *)param_1,0);
      FUN_00459da5(puVar10,0,*puVar4);
      if (puVar10 == (uint *)0x0) {
        uVar5 = FUN_004a9224();
        sVar2 = (short)uVar5;
      }
      else {
        FUN_005050ac(param_1);
        FUN_005050ac(puVar10);
        _Size = 0x14;
        _Src = (void *)FUN_0045a023((int *)param_1,0);
        _Dst = (void *)FUN_0045a023((int *)puVar10,0);
        FID_conflict__memcpy(_Dst,_Src,_Size);
        puVar7 = (undefined4 *)FUN_0045a023((int *)puVar10,0);
        if ((param_4 == 0) &&
           (((*(short *)((int)puVar7 + 0xe) != 0x14 || (0x7e < *(short *)(puVar7 + 4))) ||
            (puVar7[1] != 0x14)))) {
          sVar2 = -0x32;
        }
        else {
          *puVar7 = puVar7[1];
          local_10 = (undefined4 *)FUN_00504ffc(0xbd0,3);
          sVar2 = DAT_0052c568;
          if (((local_10 != (undefined4 *)0x0) &&
              (local_c = (short *)FUN_00504ffc(0xbd0,3), sVar2 = DAT_0052c568,
              local_c != (short *)0x0)) &&
             (local_8 = (short *)FUN_00504ffc(0xbd0,3), sVar2 = DAT_0052c568,
             local_8 != (short *)0x0)) {
            piVar6 = (int *)FUN_0045a023((int *)param_1,0);
            local_18 = *piVar6;
            local_14 = piVar6[1];
            sVar2 = 0;
            if (local_14 < local_18) {
              do {
                FUN_004a69b1(param_2,(int *)param_1,(int)local_10,&local_14,DAT_005372d8,
                             DAT_005372dc,DAT_005372e0,DAT_005372e4);
                puVar7 = local_10;
                psVar11 = local_8;
                for (iVar9 = 0x2f4; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *(undefined4 *)psVar11 = *puVar7;
                  puVar7 = puVar7 + 1;
                  psVar11 = psVar11 + 2;
                }
                FUN_004e8119((int)local_8);
                uVar8 = FUN_004a6ad7(param_4,puVar10,local_8,local_c,0x9d8);
                psVar11 = local_c;
                sVar2 = (short)uVar8;
                if (sVar2 != 0) break;
                local_c = local_8;
                local_8 = psVar11;
              } while (local_14 < local_18);
            }
          }
        }
      }
    }
  }
  if (param_1 != (uint *)0x0) {
    FUN_005050d2(param_1);
  }
  if (puVar10 != (uint *)0x0) {
    puVar7 = (undefined4 *)FUN_0045a023((int *)puVar10,0);
    local_1c = *puVar7;
    uVar8 = FUN_004a65b8(param_4,&local_1c);
    FUN_005050d2(puVar10);
    FUN_00459da5(puVar10,0,uVar8);
    if (param_4 == 1) {
      FUN_0045a0ce((int *)puVar10);
    }
  }
  if (local_c != (short *)0x0) {
    FUN_00505024((uint)local_c);
  }
  if (local_8 != (short *)0x0) {
    FUN_00505024((uint)local_8);
  }
  if (local_10 != (undefined4 *)0x0) {
    FUN_00505024((uint)local_10);
  }
  if (sVar2 == 0) {
    *param_3 = puVar10;
  }
  else if (puVar10 != (uint *)0x0) {
    FUN_0050472d(puVar10);
  }
  return sVar2;
}



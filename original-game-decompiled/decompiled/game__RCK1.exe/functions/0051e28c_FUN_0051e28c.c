
/* ==== FUN_0051e28c @ 0051e28c ==== 
 * signature: short __stdcall FUN_0051e28c(DWORD_PTR param_1, int param_2)
 * body: 0051e28c-0051e4ff
 */

short FUN_0051e28c(DWORD_PTR param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  short extraout_AX;
  HGLOBAL hMem;
  LPVOID pvVar3;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 local_18;
  uint local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  ushort local_8;
  short local_6;
  MMRESULT MVar4;
  
  uVar6 = 0;
  local_6 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    local_6 = 1;
  }
  else {
    if (*(int *)(param_1 + 0x976) == 0) {
      uVar7 = *(ushort *)(param_1 + 0x974);
      do {
        uVar5 = (ushort)uVar6;
        puVar2 = (undefined4 *)(uVar6 * 0x16 + 0x1760 + param_1);
        local_14 = puVar2[1];
        uStack_10 = puVar2[2];
        local_8 = *(ushort *)(puVar2 + 4);
        if (((*(uint *)(param_2 + 8) <= local_14) &&
            (local_18._2_2_ = (ushort)((uint)*puVar2 >> 0x10),
            *(ushort *)(param_2 + 6) <= local_18._2_2_)) &&
           (uStack_c._2_2_ = (ushort)((uint)puVar2[3] >> 0x10),
           *(ushort *)(param_2 + 0x12) <= uStack_c._2_2_)) break;
        uVar5 = uVar5 + 1;
        uVar6 = (uint)uVar5;
      } while (uVar5 <= uVar7);
      local_18 = *puVar2;
      uStack_c = puVar2[3];
      if (uVar7 < uVar5) {
        puVar2 = (undefined4 *)((uint)uVar7 * 0x16 + 0x1760 + param_1);
        local_18 = *puVar2;
        local_14 = puVar2[1];
        uStack_10 = puVar2[2];
        uStack_c = puVar2[3];
        local_8 = *(ushort *)(puVar2 + 4);
        uVar5 = uVar7;
      }
      if (*(ushort *)(param_1 + 0x972) != uVar5) {
        *(ushort *)(param_1 + 0x972) = uVar5;
        *(undefined4 *)(param_1 + 0x1a) = local_18;
        *(uint *)(param_1 + 0x1e) = local_14;
        *(undefined4 *)(param_1 + 0x22) = uStack_10;
        *(undefined4 *)(param_1 + 0x26) = uStack_c;
        *(ushort *)(param_1 + 0x2a) = local_8;
        puVar2 = (undefined4 *)((uint)uVar5 * 0x12 + 0x1700 + param_1);
        *(undefined4 *)(param_1 + 0x16ee) = *puVar2;
        *(undefined4 *)(param_1 + 0x16f2) = puVar2[1];
        *(undefined4 *)(param_1 + 0x16f6) = puVar2[2];
        *(undefined4 *)(param_1 + 0x16fa) = puVar2[3];
        *(undefined2 *)(param_1 + 0x16fe) = *(undefined2 *)(puVar2 + 4);
      }
    }
    if ((*(int *)(param_1 + 0x16) != 0) ||
       ((local_6 = FUN_0051e539(param_1), local_6 == 0 && (*(int *)(param_1 + 0x16) != 0)))) {
      FUN_0051e5db(param_1);
      uVar7 = *(ushort *)(param_1 + 0x28);
      uVar6 = *(uint *)(param_1 + 0x17c2);
      if ((*(short *)(param_1 + 0x2c) != 0) &&
         ((*(uint *)(param_1 + 0x54) != uVar6 ||
          (*(short *)(param_1 + 0x16f2) != *(short *)(param_1 + 0x2c))))) {
        if (*(int *)(param_1 + 0x174c) != 0) {
          FUN_0051e5ca(param_1);
        }
        uVar8 = 0;
        if (*(short *)(param_1 + 0x2c) != 0) {
          do {
            uVar5 = (short)uVar8 + 1;
            FUN_0051e500(*(undefined4 *)(param_1 + 0x16),uVar8 * 0x94 + param_1 + 0x30);
            uVar8 = (uint)uVar5;
          } while (uVar5 < *(ushort *)(param_1 + 0x2c));
        }
        *(undefined2 *)(param_1 + 0x2c) = 0;
      }
      *(short *)(param_1 + 0x970) = (short)(uVar6 / (uint)((int)(uVar7 + 7) >> 3));
      if (*(short *)(param_1 + 0x2c) == 0) {
        local_8 = 0;
        *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x16f2);
        if (*(short *)(param_1 + 0x16f2) != 0) {
          do {
            iVar1 = (uint)local_8 * 0x94 + 0x30 + param_1;
            hMem = GlobalAlloc(0x2042,uVar6);
            pvVar3 = GlobalLock(hMem);
            *(LPVOID *)(iVar1 + 4) = pvVar3;
            if (pvVar3 == (LPVOID)0x0) {
              local_6 = 1;
              *(ushort *)(param_1 + 0x2c) = local_8;
              goto LAB_0051e4ca;
            }
            local_8 = local_8 + 1;
            *(uint *)(iVar1 + 0x24) = uVar6;
            *(uint *)(iVar1 + 8) = uVar6;
            *(undefined4 *)(iVar1 + 0x14) = 0;
          } while (local_8 < *(ushort *)(param_1 + 0x2c));
        }
      }
      uVar7 = 0;
      if (*(short *)(param_1 + 0x2c) != 0) {
        do {
          puVar2 = (undefined4 *)((uint)uVar7 * 0x94 + 0x30 + param_1);
          *puVar2 = 1;
          puVar2[2] = puVar2[9];
          puVar2[5] = puVar2[5] & 2;
          puVar2[6] = 0;
          uVar6 = 0;
          if (*(short *)(param_1 + 0x97a) != 0) {
            do {
              uVar5 = (short)uVar6 + 1;
              puVar2[uVar6 + 0xd] = 0;
              puVar2[uVar6 + 0x15] = 0;
              uVar6 = (uint)uVar5;
            } while (uVar5 < *(ushort *)(param_1 + 0x97a));
          }
          MVar4 = waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x16),(LPWAVEHDR)(puVar2 + 1),0x20);
          extraout_AX = (short)MVar4;
          local_6 = extraout_AX;
        } while ((extraout_AX == 0) && (uVar7 = uVar7 + 1, uVar7 < *(ushort *)(param_1 + 0x2c)));
      }
    }
LAB_0051e4ca:
    if (*(int *)(param_1 + 0x174c) == 0) {
      uVar6 = FUN_0051e5b6(param_1);
      local_6 = (short)uVar6;
    }
  }
  return local_6;
}



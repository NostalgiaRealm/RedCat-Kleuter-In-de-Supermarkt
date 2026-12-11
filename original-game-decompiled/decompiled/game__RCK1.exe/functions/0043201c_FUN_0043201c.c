
/* ==== FUN_0043201c @ 0043201c ==== 
 * signature: undefined __stdcall FUN_0043201c(short param_1, int param_2)
 * body: 0043201c-004322b0
 */

void FUN_0043201c(short param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_44 [8];
  ushort local_22;
  short sStack_20;
  short sStack_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcVar1 = (char *)(param_1 * 0x18 + 0xfa8 + param_2);
  uVar2 = *(undefined4 *)(pcVar1 + 4);
  if (((((*pcVar1 == '\x10') && (sVar4 = (short)uVar2, 0 < sVar4)) &&
       (sVar4 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
      ((((local_8._2_2_ = (short)((uint)uVar2 >> 0x10), 0 < local_8._2_2_ &&
         (local_8._2_2_ <=
          *(short *)(*(short *)(sVar4 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                    *DAT_0052b1c0))) &&
        ((local_8 = uVar2, piVar5 = (int *)FUN_00417827(uVar2), uVar2 = local_8,
         piVar5 != (int *)0x0 &&
         ((*(char *)((int)piVar5 + 0xe) == '\x01' && (*(char *)(param_2 + 0x5f30) == '\0')))))) &&
       (DAT_005362b8 <= (short)(ushort)(byte)pcVar1[2])))) &&
     (((pcVar1[3] == '\0' && (*(char *)(param_2 + 0x5f2a) == '\0')) && ((short)piVar5[7] < 0)))) {
    piVar6 = DAT_00532b7c;
    if ((DAT_00532b6e != '\0') || (uVar3 = 1, piVar6 = DAT_00532b84, DAT_00532b88 < 0)) {
      uVar3 = *(ushort *)(*piVar6 + 0x20);
    }
    if (((*(byte *)((int)piVar5 + 0x33) == uVar3) && ((*(byte *)((int)piVar5 + 0x32) & 3) == 0)) &&
       ((pcVar1[0x16] & 0x10U) == 0)) {
      local_22 = (byte)pcVar1[1] & 0x3f;
      if (((local_22 < 4) || (local_22 == 0x24)) && ((*(byte *)((int)piVar5 + 0xd) & 8) != 0)) {
        piVar6 = *(int **)piVar5[6];
        if ((*(short *)((int)piVar6 + 6) < *(short *)((int)piVar6 + 10)) &&
           ((pcVar1[1] & 0x80U) == 0)) {
          local_18 = *(undefined4 *)((int)piVar6 + 6);
          local_14 = *(undefined4 *)((int)piVar6 + 10);
          iVar7 = FUN_004ad936();
          uVar2 = *(undefined4 *)(**(int **)(iVar7 + 0x1c) + 2);
          local_1c = *(undefined4 *)(**(int **)(iVar7 + 0x1c) + 6);
          sStack_20 = (short)uVar2;
          sStack_1e = (short)((uint)uVar2 >> 0x10);
          iVar7 = param_2 + param_1 * 8;
          local_10 = *(undefined4 *)(iVar7 + 0x1b48);
          local_c = *(undefined4 *)(iVar7 + 0x1b4c);
          uVar3 = *(ushort *)(piVar5 + 3);
          FUN_00420215(piVar5,local_8);
          *piVar6 = *(int *)piVar5[5];
          sVar4 = sStack_20 - (short)local_10;
          if (0 < sVar4) {
            local_10 = CONCAT22(local_10._2_2_,(short)local_10 + sVar4);
            local_18 = CONCAT22(local_18._2_2_,(short)local_18 + sVar4);
          }
          sVar4 = sStack_1e - local_10._2_2_;
          if (0 < sVar4) {
            local_10 = CONCAT22(local_10._2_2_ + sVar4,(short)local_10);
            local_18 = CONCAT22(local_18._2_2_ + sVar4,(short)local_18);
          }
          sVar4 = (short)local_1c - (short)local_c;
          if (sVar4 < 0) {
            local_c = CONCAT22(local_c._2_2_,(short)local_c + sVar4);
            local_14 = CONCAT22(local_14._2_2_,(short)local_14 + sVar4);
          }
          sVar4 = local_1c._2_2_ - local_c._2_2_;
          if (sVar4 < 0) {
            local_c = CONCAT22(local_c._2_2_ + sVar4,(short)local_c);
            local_14 = CONCAT22(local_14._2_2_ + sVar4,(short)local_14);
          }
          if (local_18._2_2_ < local_14._2_2_) {
            if ((short)local_18 < (short)local_14) {
              if (local_10._2_2_ < local_c._2_2_) {
                if ((short)local_10 < (short)local_c) {
                  piVar9 = (int *)0x0;
                  piVar8 = (int *)FUN_0042a43f();
                  FUN_004d3e54(piVar6,(int *)*DAT_00532b84,local_18,local_14,local_10,local_c,
                               local_22,*(int **)((int)piVar6 + 0x2a),
                               *(int **)(**(int **)(*piVar8 + 0x16) + 0x2a),piVar9);
                }
              }
            }
          }
          FUN_00420250(piVar5,local_8,(ushort)((uVar3 & 0x100) == 0));
          *(byte *)((int)piVar5 + 0xd) = *(byte *)((int)piVar5 + 0xd) & 0xbf;
          return;
        }
      }
    }
  }
  local_8 = uVar2;
  FUN_00432631(param_1,0,0,param_2,local_44);
  return;
}



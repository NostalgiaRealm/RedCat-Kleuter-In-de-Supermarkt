
/* ==== FUN_004f3e87 @ 004f3e87 ==== 
 * signature: undefined __stdcall FUN_004f3e87(ushort param_1, short * param_2, byte param_3, int * param_4)
 * body: 004f3e87-004f41e1
 */

void FUN_004f3e87(ushort param_1,short *param_2,byte param_3,int *param_4)

{
  short *psVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  ushort local_5c;
  ushort local_58;
  ushort local_54;
  ushort local_50;
  short *local_4c;
  short *local_48;
  uint *local_44;
  uint *local_40;
  int local_3c;
  uint local_38;
  short local_34;
  byte bStack_32;
  undefined1 uStack_31;
  short sStack_30;
  short local_2e;
  short sStack_2c;
  short local_2a;
  undefined4 uStack_28;
  short local_24;
  short sStack_22;
  short sStack_20;
  byte bStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  undefined1 local_16;
  byte bStack_15;
  undefined4 uStack_14;
  int *local_10;
  short local_a;
  short sStack_8;
  short local_6;
  
  if ((((param_4 != (int *)0x0) && (*param_4 != 0)) && (*(short *)(*param_4 + 0x50) == -1)) &&
     (local_10 = (int *)FUN_004f3cfd(param_4), local_10 != (int *)0x0)) {
    if (*(short *)(*param_4 + 0x20) == *(short *)(*param_4 + 0x22)) {
      puVar7 = (undefined4 *)(**(int **)(**(int **)(*local_10 + 0x10) + 4) + 2);
      puVar8 = &uStack_28;
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      if ((param_1 & 1) != 0) {
        sStack_20 = *param_2;
      }
      if ((param_1 & 4) != 0) {
        sStack_1c = param_2[2];
      }
      if ((param_1 & 2) != 0) {
        bVar5 = 0;
        if ((param_1 & 0x20) != 0) {
          bVar5 = bStack_1e;
        }
        if (*(byte *)(param_2 + 1) == 0) {
          bStack_1e = 0;
        }
        else {
          if (bVar5 != 0) {
            bStack_1e = bStack_1e & ~bVar5;
          }
          bStack_1e = bStack_1e | ~bVar5 & *(byte *)(param_2 + 1);
        }
      }
      if ((param_1 & 8) != 0) {
        sStack_1a = param_2[3];
        sStack_18 = param_2[4];
        local_16 = (undefined1)param_2[5];
        bStack_15 = (byte)((ushort)param_2[5] >> 8);
      }
      FUN_004f2fee(param_4,sStack_20,bStack_1e,sStack_1c,CONCAT22(sStack_18,sStack_1a),
                   CONCAT11(bStack_15,local_16),local_24,sStack_22,&local_70);
      local_24 = local_6e;
      sStack_22 = local_6c;
      FUN_004f3684(local_10,&uStack_28);
    }
    else {
      FUN_004f2272(param_4,&local_40,(int *)&local_44);
      FUN_004f319b(local_10,(int)*(short *)(*param_4 + 0x20),(int)*(short *)(*param_4 + 0x22),
                   &local_6,&sStack_8,&uStack_14,&local_38);
      local_48 = (short *)*local_10;
      if ((param_1 & 0x20) == 0) {
        bStack_15 = 0;
      }
      else {
        bStack_15 = *(byte *)(param_2 + 1);
        for (uVar2 = uStack_14; uVar2 < local_38; uVar2 = uVar2 + 4) {
          puVar7 = (undefined4 *)(*(short *)(uVar2 + 2) * 0x12 + 6 + **(int **)(local_48 + 2));
          uVar3 = *puVar7;
          local_34 = (short)uVar3;
          bStack_32 = (byte)((uint)uVar3 >> 0x10);
          uStack_31 = (undefined1)((uint)uVar3 >> 0x18);
          sStack_30 = (short)puVar7[1];
          local_2e = (short)((uint)puVar7[1] >> 0x10);
          sStack_2c = (short)puVar7[2];
          local_2a = (short)((uint)puVar7[2] >> 0x10);
          bStack_15 = bStack_15 & bStack_32;
        }
      }
      if (uStack_14 < local_38) {
        local_5c = param_1 & 0x10;
        local_58 = param_1 & 1;
        local_54 = param_1 & 2;
        local_50 = param_1 & 8;
        do {
          local_4c = (short *)(uStack_14 + 2);
          local_a = *local_4c;
          local_3c = local_a * 0x12;
          puVar7 = (undefined4 *)(**(int **)(*local_10 + 4) + 6 + local_3c);
          uVar3 = *puVar7;
          local_34 = (short)uVar3;
          bStack_32 = (byte)((uint)uVar3 >> 0x10);
          uStack_31 = (undefined1)((uint)uVar3 >> 0x18);
          sStack_30 = (short)puVar7[1];
          local_2e = (short)((uint)puVar7[1] >> 0x10);
          sStack_2c = (short)puVar7[2];
          local_2a = (short)((uint)puVar7[2] >> 0x10);
          if (local_5c == 0) {
            sVar4 = sStack_30;
            if ((param_1 & 4) != 0) {
              sVar4 = param_2[2];
            }
          }
          else {
            sVar4 = sStack_30 + param_2[2];
            if ((short)(sStack_30 + param_2[2]) < 1) {
              sVar4 = 1;
            }
          }
          if (local_58 != 0) {
            local_34 = *param_2;
          }
          if (local_54 != 0) {
            if (*(byte *)(param_2 + 1) == 0) {
              bStack_32 = 0;
            }
            else {
              if (bStack_15 != 0) {
                bStack_32 = bStack_32 & ~bStack_15;
              }
              bStack_32 = bStack_32 | ~bStack_15 & *(byte *)(param_2 + 1);
            }
          }
          if (local_50 != 0) {
            local_2e = param_2[3];
            sStack_2c = param_2[4];
            local_2a = param_2[5];
          }
          sVar4 = FUN_004f3078(param_4,(int)local_48,local_34,bStack_32,sVar4,
                               CONCAT22(sStack_2c,local_2e),local_2a,-1,-1);
          *local_4c = sVar4;
          psVar1 = (short *)(*(short *)(uStack_14 + 2) * 0x12 + **(int **)(*local_10 + 4));
          *psVar1 = *psVar1 + 1;
          psVar1 = (short *)(**(int **)(*local_10 + 4) + local_3c);
          *psVar1 = *psVar1 + -1;
          if (*(short *)(**(int **)(*local_10 + 4) + local_3c) == 0) {
            FUN_004f3125(local_48,local_a);
          }
          uStack_14 = uStack_14 + 4;
        } while (uStack_14 < local_38);
      }
      FUN_004f32fc(param_4,local_10,local_6 + -1,sStack_8);
      iVar6 = *param_4;
      FUN_004eff9a((short *)(iVar6 + 8),param_4,local_40,local_44,(int)*(short *)(iVar6 + 0x20),
                   (int)*(short *)(iVar6 + 0x22),1,(uint)param_3);
      FUN_004f239b(&local_40,&local_44);
    }
  }
  return;
}



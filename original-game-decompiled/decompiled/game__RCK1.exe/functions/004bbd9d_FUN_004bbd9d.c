
/* ==== FUN_004bbd9d @ 004bbd9d ==== 
 * signature: undefined __stdcall FUN_004bbd9d(int param_1, int param_2, byte * param_3)
 * body: 004bbd9d-004bbf99
 */

void FUN_004bbd9d(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  size_t sVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  short local_8;
  short local_6;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    local_8 = *(short *)(param_2 + 8);
    if (*(short *)(param_1 + 8) <= *(short *)(param_2 + 8)) {
      local_8 = *(short *)(param_1 + 8);
    }
    pbVar6 = (byte *)(param_1 + 0x12);
    pbVar5 = (byte *)(param_2 + 0x12);
    local_6 = 0;
    if (0 < local_8) {
      do {
        uVar3 = FUN_004b9fdc(pbVar6,pbVar5);
        if ((char)uVar3 == '\0') break;
        if (*pbVar6 == 0xff) {
          sVar4 = _strlen((char *)(pbVar6 + 1));
        }
        else {
          sVar4 = (size_t)*pbVar6;
        }
        pbVar6 = pbVar6 + sVar4 + 1;
        if (*pbVar5 == 0xff) {
          sVar4 = _strlen((char *)(pbVar5 + 1));
        }
        else {
          sVar4 = (size_t)*pbVar5;
        }
        local_6 = local_6 + 1;
        pbVar5 = pbVar5 + sVar4 + 1;
      } while (local_6 < local_8);
    }
    local_8 = local_6;
    param_3[1] = 0;
    *param_3 = 0;
    local_a = 0;
    local_c = 1;
    local_b = *(undefined1 *)(param_2 + 7);
    if (0 < local_6) {
      FUN_004b9df2(&DAT_005282b0,&local_c,0x104);
      FUN_004b9d2b(&DAT_0052b350,param_3,0x104);
      FUN_004b9d2b(&local_c,param_3,0x104);
      if (local_6 < *(short *)(param_1 + 8)) {
        do {
          FUN_004b9d2b(&DAT_0052b34c,param_3,0x104);
          FUN_004b9d2b(&local_c,param_3,0x104);
          local_6 = local_6 + 1;
        } while (local_6 < *(short *)(param_1 + 8));
      }
    }
    if (local_8 < *(short *)(param_2 + 8)) {
      do {
        FUN_004b9d2b(pbVar5,param_3,0x104);
        FUN_004b9d2b(&local_c,param_3,0x104);
        if (*pbVar5 == 0xff) {
          sVar4 = _strlen((char *)(pbVar5 + 1));
        }
        else {
          sVar4 = (size_t)*pbVar5;
        }
        local_8 = local_8 + 1;
        pbVar5 = pbVar5 + sVar4 + 1;
      } while (local_8 < *(short *)(param_2 + 8));
    }
    if (*param_3 == 0xff) {
      sVar4 = _strlen((char *)(param_3 + 1));
    }
    else {
      sVar4 = (size_t)*param_3;
    }
    if (0 < (int)sVar4) {
      if (*param_3 == 0xff) {
        sVar4 = _strlen((char *)(param_3 + 1));
        uVar2 = (ushort)sVar4;
      }
      else {
        uVar2 = (ushort)*param_3;
      }
      param_3[(ushort)(uVar2 - 1) + 1] = 0;
      if (*param_3 == 0xff) {
        sVar4 = _strlen((char *)(param_3 + 1));
        uVar2 = (ushort)sVar4;
      }
      else {
        uVar2 = (ushort)*param_3;
      }
      if ((ushort)(uVar2 - 1) < 0x100) {
        bVar1 = *param_3;
        if (bVar1 == 0xff) {
          sVar4 = _strlen((char *)(param_3 + 1));
          bVar1 = (byte)sVar4;
        }
        *param_3 = bVar1 - 1;
      }
      else {
        *param_3 = 0xff;
      }
    }
  }
  return;
}



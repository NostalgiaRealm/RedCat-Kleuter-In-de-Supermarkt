
/* ==== FUN_004ba9ad @ 004ba9ad ==== 
 * signature: undefined __stdcall FUN_004ba9ad(int * param_1, byte * param_2, ushort param_3, char param_4)
 * body: 004ba9ad-004baf3d
 */

void FUN_004ba9ad(int *param_1,byte *param_2,ushort param_3,char param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_EBP;
  int *piVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  int local_22c;
  short local_228;
  byte local_225;
  short local_224;
  byte local_114 [264];
  byte *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (*param_1 != 0x50415448) {
    FUN_004bc169(param_1,(byte *)0x0,2,0x104);
  }
  piVar8 = param_1;
  piVar10 = &local_22c;
  for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar10 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  local_c = param_2 + 1;
  *local_c = 0;
  *param_2 = 0;
  local_6 = 1;
  FUN_004baf3e(&local_22c,local_114,'\0');
  if (local_228 == 4) {
    FUN_004bb726(local_114);
  }
  if (local_114[0] == 0xff) {
    sVar4 = _strlen((char *)(local_114 + 1));
  }
  else {
    sVar4 = (size_t)local_114[0];
  }
  if ((int)sVar4 <= (int)(short)param_3) {
    if (local_114[0] == 0xff) {
      sVar4 = _strlen((char *)(local_114 + 1));
      uVar2 = (ushort)sVar4;
    }
    else {
      uVar2 = (ushort)local_114[0];
    }
    param_3 = param_3 - uVar2;
    FUN_004b9cee(local_114,param_2);
    FUN_004bb07d(&local_22c,local_114);
    if (local_228 == 4) {
      FUN_004bb726(local_114);
    }
    if (local_114[0] == 0xff) {
      sVar4 = _strlen((char *)(local_114 + 1));
    }
    else {
      sVar4 = (size_t)local_114[0];
    }
    FUN_004bb32b(&local_22c);
    if (local_114[0] == 0xff) {
      sVar5 = _strlen((char *)(local_114 + 1));
    }
    else {
      sVar5 = (size_t)local_114[0];
    }
    if ((int)sVar5 <= (int)(short)param_3) {
      if (local_114[0] == 0xff) {
        sVar5 = _strlen((char *)(local_114 + 1));
        uVar2 = (ushort)sVar5;
      }
      else {
        uVar2 = (ushort)local_114[0];
      }
      param_3 = param_3 - uVar2;
      FUN_004b9ec0(local_114,1,param_2,0x104);
      if (local_114[0] == 0xff) {
        sVar5 = _strlen((char *)(local_114 + 1));
        uVar2 = (ushort)sVar5;
      }
      else {
        uVar2 = (ushort)local_114[0];
      }
      local_6 = uVar2 + 1;
      while ((short)(ushort)(0 < (int)sVar4) < local_224) {
        FUN_004bb157(&local_22c,local_114,0x104);
        if (local_228 == 4) {
          FUN_004bb726(local_114);
        }
        if (local_114[0] == 0xff) {
          sVar5 = _strlen((char *)(local_114 + 1));
          uVar2 = (ushort)sVar5;
        }
        else {
          uVar2 = (ushort)local_114[0];
        }
        local_114[(ushort)(uVar2 + 1) + 1] = 0;
        if (local_114[0] == 0xff) {
          sVar5 = _strlen((char *)(local_114 + 1));
          uVar2 = (ushort)sVar5;
        }
        else {
          uVar2 = (ushort)local_114[0];
        }
        if ((ushort)(uVar2 + 1) < 0x100) {
          if (local_114[0] == 0xff) {
            sVar5 = _strlen((char *)(local_114 + 1));
            local_114[0] = (byte)sVar5;
          }
          local_114[0] = local_114[0] + 1;
        }
        else {
          local_114[0] = 0xff;
        }
        if (local_114[0] == 0xff) {
          sVar5 = _strlen((char *)(local_114 + 1));
        }
        else {
          sVar5 = (size_t)local_114[0];
        }
        local_114[sVar5] = local_225;
        if (local_114[0] == 0xff) {
          sVar5 = _strlen((char *)(local_114 + 1));
        }
        else {
          sVar5 = (size_t)local_114[0];
        }
        if ((int)(short)param_3 < (int)sVar5) goto LAB_004bace7;
        if (local_114[0] == 0xff) {
          sVar5 = _strlen((char *)(local_114 + 1));
          uVar2 = (ushort)sVar5;
        }
        else {
          uVar2 = (ushort)local_114[0];
        }
        param_3 = param_3 - uVar2;
        FUN_004b9ec0(local_114,local_6,param_2,0x104);
        FUN_004bb32b(&local_22c);
      }
      goto LAB_004baeb4;
    }
  }
LAB_004bace7:
  FUN_00505281(local_114,0x2904,1);
  if (local_114[0] == 0xff) {
    sVar4 = _strlen((char *)(local_114 + 1));
  }
  else {
    sVar4 = (size_t)local_114[0];
  }
  if ((int)sVar4 < (int)(short)param_3) {
    if (local_114[0] == 0xff) {
      sVar4 = _strlen((char *)(local_114 + 1));
      uVar2 = (ushort)sVar4;
    }
    else {
      uVar2 = (ushort)local_114[0];
    }
    local_114[(ushort)(uVar2 + 1) + 1] = 0;
    if (local_114[0] == 0xff) {
      sVar4 = _strlen((char *)(local_114 + 1));
      uVar2 = (ushort)sVar4;
    }
    else {
      uVar2 = (ushort)local_114[0];
    }
    if ((ushort)(uVar2 + 1) < 0x100) {
      if (local_114[0] == 0xff) {
        sVar4 = _strlen((char *)(local_114 + 1));
        local_114[0] = (byte)sVar4;
      }
      local_114[0] = local_114[0] + 1;
    }
    else {
      local_114[0] = 0xff;
    }
    if (local_114[0] == 0xff) {
      sVar4 = _strlen((char *)(local_114 + 1));
    }
    else {
      sVar4 = (size_t)local_114[0];
    }
    local_114[sVar4] = local_225;
    FUN_004b9ec0(local_114,local_6,param_2,0x104);
  }
  else {
    if (local_114[0] == 0xff) {
      sVar4 = _strlen((char *)(local_114 + 1));
      uVar2 = (ushort)sVar4;
    }
    else {
      uVar2 = (ushort)local_114[0];
    }
    bVar1 = local_114[(short)param_3 + 1];
    local_114[param_3 + 1] = 0;
    uVar3 = param_3;
    if (0xfe < param_3) {
      uVar3 = 0xff;
    }
    local_114[0] = (byte)uVar3;
    FUN_004b9ec0(local_114,local_6,param_2,0x104);
    uVar7 = (uint)uVar2;
    local_114[uVar7 + 1] = 0;
    if (0xfe < uVar2) {
      uVar7 = 0xff;
    }
    local_114[0] = (byte)uVar7;
    local_114[(short)param_3 + 1] = bVar1;
    if ((DAT_00529ae4 == 0) && ((short)param_3 < (short)uVar2)) {
      pbVar9 = local_114 + (short)uVar2;
      pbVar11 = param_2 + (int)(short)uVar2 + (int)local_6 + -1;
      for (uVar7 = (uint)(ushort)(uVar2 - param_3); uVar7 != 0; uVar7 = uVar7 - 1) {
        *pbVar11 = *pbVar9;
        pbVar9 = pbVar9 + -1;
        pbVar11 = pbVar11 + -1;
      }
    }
  }
LAB_004baeb4:
  if ((short)param_1[2] == 1) {
    if (*param_2 == 0xff) {
      sVar4 = _strlen((char *)local_c);
      uVar2 = (ushort)sVar4;
    }
    else {
      uVar2 = (ushort)*param_2;
    }
    param_2[(ushort)(uVar2 - 1) + 1] = 0;
    if (*param_2 == 0xff) {
      sVar4 = _strlen((char *)local_c);
      uVar2 = (ushort)sVar4;
    }
    else {
      uVar2 = (ushort)*param_2;
    }
    if ((ushort)(uVar2 - 1) < 0x100) {
      bVar1 = *param_2;
      if (bVar1 == 0xff) {
        sVar4 = _strlen((char *)local_c);
        bVar1 = (byte)sVar4;
      }
      *param_2 = bVar1 - 1;
    }
    else {
      *param_2 = 0xff;
    }
  }
  if (param_4 != '\0') {
    FUN_004bbc66(param_2);
  }
  return;
}




/* ==== FUN_00468f7b @ 00468f7b ==== 
 * signature: undefined __stdcall FUN_00468f7b(uint * param_1, int * param_2, int param_3)
 * body: 00468f7b-00469a50
 */

void FUN_00468f7b(uint *param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  byte *_Src;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c [2];
  uint local_34 [3];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  uint local_8;
  
  local_10 = param_1[8];
  local_c = (void *)param_1[0xc];
  _Src = (byte *)*param_2;
  local_14 = param_2[1];
  local_8 = param_1[7];
  if (local_c < (void *)param_1[0xb]) {
    local_1c = (int)param_1[0xb] + (-1 - (int)local_c);
  }
  else {
    local_1c = param_1[10] - (int)local_c;
  }
LAB_00468fb9:
  do {
    switch(*param_1) {
    case 0:
      for (; local_8 < 3; local_8 = local_8 + 8) {
        if (local_14 == 0) {
          param_1[8] = local_10;
          param_1[7] = local_8;
          param_2[1] = 0;
          param_2[2] = (int)(_Src + (param_2[2] - *param_2));
          *param_2 = (int)_Src;
          param_1[0xc] = (uint)local_c;
          goto LAB_00469a41;
        }
        bVar1 = *_Src;
        _Src = _Src + 1;
        param_3 = 0;
        local_14 = local_14 - 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_8 & 0x1f);
      }
      uVar6 = (local_10 & 7) >> 1;
      param_1[6] = local_10 & 1;
      if (uVar6 == 0) {
        *param_1 = 1;
        uVar6 = local_8 - 3 & 7;
        local_10 = (local_10 >> 3) >> (sbyte)uVar6;
        local_8 = (local_8 - 3) - uVar6;
      }
      else if (uVar6 == 1) {
        FUN_0046af32(local_3c,&local_40,&local_44,&local_48);
        uVar6 = FUN_00469aa5((char)local_3c[0],(char)local_40,local_44,local_48,(int)param_2);
        param_1[3] = uVar6;
        if (uVar6 == 0) {
          param_1[8] = local_10;
          param_1[7] = local_8;
          param_3 = -4;
          param_2[1] = local_14;
          param_2[2] = (int)(_Src + (param_2[2] - *param_2));
          *param_2 = (int)_Src;
          param_1[0xc] = (uint)local_c;
          goto LAB_00469a41;
        }
        param_1[1] = 0;
        param_1[2] = 0;
        local_10 = local_10 >> 3;
        local_8 = local_8 - 3;
        *param_1 = 6;
      }
      else {
        if (uVar6 != 2) goto code_r0x0046911d;
        local_10 = local_10 >> 3;
        local_8 = local_8 - 3;
        *param_1 = 3;
      }
      break;
    case 1:
      for (; local_8 < 0x20; local_8 = local_8 + 8) {
        if (local_14 == 0) {
          param_1[8] = local_10;
          param_1[7] = local_8;
          param_2[1] = 0;
          param_2[2] = (int)(_Src + (param_2[2] - *param_2));
          *param_2 = (int)_Src;
          param_1[0xc] = (uint)local_c;
          goto LAB_00469a41;
        }
        bVar1 = *_Src;
        _Src = _Src + 1;
        param_3 = 0;
        local_14 = local_14 - 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_8 & 0x1f);
      }
      uVar6 = local_10 & 0xffff;
      if (~local_10 >> 0x10 != uVar6) {
        *param_1 = 9;
        param_2[6] = (int)s_invalid_stored_block_lengths_00529810;
        param_1[8] = local_10;
        param_1[7] = local_8;
        param_3 = -3;
        param_2[1] = local_14;
        param_2[2] = (int)(_Src + (param_2[2] - *param_2));
        *param_2 = (int)_Src;
        param_1[0xc] = (uint)local_c;
        goto LAB_00469a41;
      }
      param_1[1] = uVar6;
      local_8 = 0;
      local_10 = 0;
      *param_1 = (uVar6 == 0) - 1 & 2;
      break;
    case 2:
      if (local_14 == 0) {
        param_1[8] = local_10;
        param_1[7] = local_8;
        param_2[1] = 0;
        param_2[2] = (int)(_Src + (param_2[2] - *param_2));
        *param_2 = (int)_Src;
        param_1[0xc] = (uint)local_c;
        goto LAB_00469a41;
      }
      if (local_1c == 0) {
        if (local_c == (void *)param_1[10]) {
          pvVar3 = (void *)param_1[9];
          pvVar4 = (void *)param_1[0xb];
          if (pvVar3 != pvVar4) {
            local_c = pvVar3;
            if (pvVar3 < pvVar4) {
              local_1c = (int)pvVar4 + (-1 - (int)pvVar3);
            }
            else {
              local_1c = (int)param_1[10] - (int)pvVar3;
            }
          }
        }
        if (local_1c == 0) {
          param_1[0xc] = (uint)local_c;
          param_3 = FUN_0046b0c4((int)param_1,(int)param_2,param_3);
          local_c = (void *)param_1[0xc];
          pvVar3 = (void *)param_1[0xb];
          if (local_c < pvVar3) {
            local_1c = (int)pvVar3 + (-1 - (int)local_c);
          }
          else {
            local_1c = param_1[10] - (int)local_c;
          }
          if (local_c == (void *)param_1[10]) {
            pvVar4 = (void *)param_1[9];
            if (pvVar4 != pvVar3) {
              local_c = pvVar4;
              if (pvVar4 < pvVar3) {
                local_1c = (int)pvVar3 + (-1 - (int)pvVar4);
              }
              else {
                local_1c = param_1[10] - (int)pvVar4;
              }
            }
          }
          if (local_1c == 0) {
            param_1[8] = local_10;
            param_1[7] = local_8;
            param_2[1] = local_14;
            param_2[2] = (int)(_Src + (param_2[2] - *param_2));
            *param_2 = (int)_Src;
            param_1[0xc] = (uint)local_c;
            goto LAB_00469a41;
          }
        }
      }
      local_18 = param_1[1];
      param_3 = 0;
      if (local_14 < local_18) {
        local_18 = local_14;
      }
      if (local_1c < local_18) {
        local_18 = local_1c;
      }
      FID_conflict__memcpy(local_c,_Src,local_18);
      _Src = _Src + local_18;
      uVar6 = param_1[1];
      local_14 = local_14 - local_18;
      local_c = (void *)((int)local_c + local_18);
      local_1c = local_1c - local_18;
      param_1[1] = uVar6 - local_18;
      if (uVar6 - local_18 == 0) {
        *param_1 = (param_1[6] == 0) - 1 & 7;
      }
      break;
    case 3:
      for (; local_8 < 0xe; local_8 = local_8 + 8) {
        if (local_14 == 0) {
          param_1[8] = local_10;
          param_1[7] = local_8;
          param_2[1] = 0;
          param_2[2] = (int)(_Src + (param_2[2] - *param_2));
          *param_2 = (int)_Src;
          param_1[0xc] = (uint)local_c;
          goto LAB_00469a41;
        }
        bVar1 = *_Src;
        _Src = _Src + 1;
        param_3 = 0;
        local_14 = local_14 - 1;
        local_10 = local_10 | (uint)bVar1 << ((byte)local_8 & 0x1f);
      }
      param_1[1] = local_10 & 0x3fff;
      if ((0x1d < (local_10 & 0x1f)) || (0x3a0 < (local_10 & 0x3e0))) {
        *param_1 = 9;
        param_2[6] = (int)s_too_many_length_or_distance_symb_005297ec;
        param_1[8] = local_10;
        param_1[7] = local_8;
        param_3 = -3;
        param_2[1] = local_14;
        param_2[2] = (int)(_Src + (param_2[2] - *param_2));
        *param_2 = (int)_Src;
        param_1[0xc] = (uint)local_c;
        goto LAB_00469a41;
      }
      uVar6 = ((local_10 & 0x3e0) >> 5) + 0x102 + (local_10 & 0x1f);
      if (uVar6 < 0x13) {
        uVar6 = 0x13;
      }
      uVar6 = (*(code *)param_2[8])(param_2[10],uVar6,4);
      param_1[3] = uVar6;
      if (uVar6 == 0) {
        param_1[8] = local_10;
        param_1[7] = local_8;
        param_3 = -4;
        param_2[1] = local_14;
        param_2[2] = (int)(_Src + (param_2[2] - *param_2));
        *param_2 = (int)_Src;
        param_1[0xc] = (uint)local_c;
        goto LAB_00469a41;
      }
      local_10 = local_10 >> 0xe;
      local_8 = local_8 - 0xe;
      param_1[2] = 0;
      *param_1 = 4;
    case 4:
      if (param_1[2] < (param_1[1] >> 10) + 4) {
        do {
          for (; local_8 < 3; local_8 = local_8 + 8) {
            if (local_14 == 0) {
              param_1[8] = local_10;
              param_1[7] = local_8;
              param_2[1] = 0;
              param_2[2] = (int)(_Src + (param_2[2] - *param_2));
              *param_2 = (int)_Src;
              param_1[0xc] = (uint)local_c;
              goto LAB_00469a41;
            }
            bVar1 = *_Src;
            _Src = _Src + 1;
            param_3 = 0;
            local_14 = local_14 - 1;
            local_10 = local_10 | (uint)bVar1 << ((byte)local_8 & 0x1f);
          }
          uVar6 = local_10 & 7;
          local_10 = local_10 >> 3;
          local_8 = local_8 - 3;
          *(uint *)(param_1[3] + *(int *)(&DAT_005257a0 + param_1[2] * 4) * 4) = uVar6;
          uVar6 = param_1[2];
          param_1[2] = uVar6 + 1;
        } while (uVar6 + 1 < (param_1[1] >> 10) + 4);
      }
      uVar6 = param_1[2];
      while (uVar6 < 0x13) {
        *(undefined4 *)(param_1[3] + *(int *)(&DAT_005257a0 + param_1[2] * 4) * 4) = 0;
        uVar6 = param_1[2] + 1;
        param_1[2] = uVar6;
      }
      param_1[4] = 7;
      iVar5 = FUN_0046a9d8((int *)param_1[3],param_1 + 4,param_1 + 5,(int)param_2);
      if (iVar5 != 0) {
        if (iVar5 == -3) {
          *param_1 = 9;
        }
        param_1[8] = local_10;
        param_1[7] = local_8;
        param_2[1] = local_14;
        param_2[2] = (int)(_Src + (param_2[2] - *param_2));
        *param_2 = (int)_Src;
        param_1[0xc] = (uint)local_c;
        param_3 = iVar5;
        goto LAB_00469a41;
      }
      param_1[2] = 0;
      *param_1 = 5;
switchD_00468fc4_caseD_5:
      if (param_1[2] < ((param_1[1] & 0x3e0) >> 5) + (param_1[1] & 0x1f) + 0x102) {
        do {
          for (; local_8 < param_1[4]; local_8 = local_8 + 8) {
            if (local_14 == 0) {
              param_1[8] = local_10;
              param_1[7] = local_8;
              param_2[1] = 0;
              param_2[2] = (int)(_Src + (param_2[2] - *param_2));
              *param_2 = (int)_Src;
              param_1[0xc] = (uint)local_c;
              goto LAB_00469a41;
            }
            bVar1 = *_Src;
            _Src = _Src + 1;
            local_14 = local_14 - 1;
            param_3 = 0;
            local_10 = local_10 | (uint)bVar1 << ((byte)local_8 & 0x1f);
          }
          iVar5 = (*(uint *)(&DAT_005259e0 + param_1[4] * 4) & local_10) * 8 + param_1[5];
          bVar1 = *(byte *)(iVar5 + 1);
          local_18 = (uint)bVar1;
          uVar6 = *(uint *)(iVar5 + 4);
          if (uVar6 < 0x10) {
            local_8 = local_8 - local_18;
            local_10 = local_10 >> (bVar1 & 0x1f);
            *(uint *)(param_1[3] + param_1[2] * 4) = uVar6;
            param_1[2] = param_1[2] + 1;
          }
          else {
            iVar5 = 7;
            if (uVar6 != 0x12) {
              iVar5 = uVar6 - 0xe;
            }
            local_34[2] = (-(uint)(uVar6 == 0x12) & 8) + 3;
            local_1c = local_18 + iVar5;
            for (; local_8 < local_1c; local_8 = local_8 + 8) {
              if (local_14 == 0) {
                param_1[8] = local_10;
                param_1[7] = local_8;
                param_2[1] = 0;
                param_2[2] = (int)(_Src + (param_2[2] - *param_2));
                *param_2 = (int)_Src;
                param_1[0xc] = (uint)local_c;
                goto LAB_00469a41;
              }
              bVar2 = *_Src;
              local_14 = local_14 - 1;
              _Src = _Src + 1;
              param_3 = 0;
              local_20 = (uint)bVar2 << ((byte)local_8 & 0x1f);
              local_10 = local_10 | local_20;
            }
            local_10 = local_10 >> (bVar1 & 0x1f);
            local_8 = (local_8 - local_18) - iVar5;
            local_34[2] = local_34[2] + (*(uint *)(&DAT_005259e0 + iVar5 * 4) & local_10);
            local_10 = local_10 >> ((byte)iVar5 & 0x1f);
            local_1c = param_1[2];
            local_18 = param_1[1];
            local_20 = ((local_18 & 0x3e0) >> 5) + (local_18 & 0x1f) + 0x102;
            if (local_20 < local_1c + local_34[2]) {
LAB_0046991f:
              *param_1 = 9;
              param_2[6] = (int)s_invalid_bit_length_repeat_005297d0;
              param_1[8] = local_10;
              param_1[7] = local_8;
              param_2[1] = local_14;
              param_2[2] = (int)(_Src + (param_2[2] - *param_2));
              *param_2 = (int)_Src;
              param_1[0xc] = (uint)local_c;
              param_3 = -3;
              goto LAB_00469a41;
            }
            if (uVar6 == 0x10) {
              if (local_1c == 0) goto LAB_0046991f;
              local_20 = *(uint *)((param_1[3] - 4) + local_1c * 4);
            }
            else {
              local_20 = 0;
            }
            local_18 = local_1c << 2;
            do {
              local_1c = local_1c + 1;
              uVar6 = local_18 + 4;
              *(uint *)(param_1[3] + local_18) = local_20;
              local_34[2] = local_34[2] + -1;
              local_18 = uVar6;
            } while (local_34[2] != 0);
            param_1[2] = local_1c;
            local_34[2] = 0;
          }
        } while (param_1[2] < ((param_1[1] & 0x3e0) >> 5) + (param_1[1] & 0x1f) + 0x102);
      }
      FUN_0046b09c(param_1[5],(int)param_2);
      param_1[5] = 0;
      local_34[1] = 9;
      local_34[0] = 6;
      iVar5 = FUN_0046ae36((param_1[1] & 0x1f) + 0x101,((param_1[1] & 0x3e0) >> 5) + 1,
                           (int *)param_1[3],local_34 + 1,local_34,&local_24,&local_28,(int)param_2)
      ;
      if (iVar5 != 0) {
        if (iVar5 == -3) {
          *param_1 = 9;
        }
        param_1[8] = local_10;
        param_1[7] = local_8;
        param_2[1] = local_14;
        param_2[2] = (int)(_Src + (param_2[2] - *param_2));
        *param_2 = (int)_Src;
        param_1[0xc] = (uint)local_c;
        param_3 = iVar5;
        goto LAB_00469a41;
      }
      local_18 = FUN_00469aa5((char)local_34[1],(char)local_34[0],local_24,local_28,(int)param_2);
      if (local_18 == 0) {
        FUN_0046b09c(local_28,(int)param_2);
        FUN_0046b09c(local_24,(int)param_2);
        param_1[8] = local_10;
        param_1[7] = local_8;
        param_2[1] = local_14;
        param_2[2] = (int)(_Src + (param_2[2] - *param_2));
        *param_2 = (int)_Src;
        param_1[0xc] = (uint)local_c;
        param_3 = -4;
        goto LAB_00469a41;
      }
      (*(code *)param_2[9])(param_2[10],param_1[3]);
      param_1[3] = local_18;
      param_1[1] = local_24;
      param_1[2] = local_28;
      *param_1 = 6;
switchD_00468fc4_caseD_6:
      param_1[8] = local_10;
      param_1[7] = local_8;
      param_2[1] = local_14;
      param_2[2] = (int)(_Src + (param_2[2] - *param_2));
      *param_2 = (int)_Src;
      param_1[0xc] = (uint)local_c;
      param_3 = FUN_00469ada((int)param_1,param_2,param_3);
      if (param_3 != 1) goto LAB_00469a41;
      param_3 = 0;
      FUN_0046a2b6(param_1[3],(int)param_2);
      FUN_0046b09c(param_1[2],(int)param_2);
      FUN_0046b09c(param_1[1],(int)param_2);
      _Src = (byte *)*param_2;
      local_14 = param_2[1];
      local_10 = param_1[8];
      local_8 = param_1[7];
      local_c = (void *)param_1[0xc];
      if (local_c < (void *)param_1[0xb]) {
        local_1c = (int)param_1[0xb] + (-1 - (int)local_c);
      }
      else {
        local_1c = param_1[10] - (int)local_c;
      }
      if (param_1[6] != 0) {
        if (7 < local_8) {
          _Src = _Src + -1;
          local_14 = local_14 + 1;
          local_8 = local_8 - 8;
        }
        *param_1 = 7;
switchD_00468fc4_caseD_7:
        param_1[0xc] = (uint)local_c;
        param_3 = FUN_0046b0c4((int)param_1,(int)param_2,param_3);
        local_c = (void *)param_1[0xc];
        if ((void *)param_1[0xb] == local_c) {
          *param_1 = 8;
switchD_00468fc4_caseD_8:
          param_1[8] = local_10;
          param_1[7] = local_8;
          param_2[1] = local_14;
          param_2[2] = (int)(_Src + (param_2[2] - *param_2));
          *param_2 = (int)_Src;
          param_1[0xc] = (uint)local_c;
          param_3 = 1;
        }
        else {
          param_1[8] = local_10;
          param_1[7] = local_8;
          param_2[1] = local_14;
          param_2[2] = (int)(_Src + (param_2[2] - *param_2));
          *param_2 = (int)_Src;
          param_1[0xc] = (uint)local_c;
        }
        goto LAB_00469a41;
      }
      *param_1 = 0;
      break;
    case 5:
      goto switchD_00468fc4_caseD_5;
    case 6:
      goto switchD_00468fc4_caseD_6;
    case 7:
      goto switchD_00468fc4_caseD_7;
    case 8:
      goto switchD_00468fc4_caseD_8;
    case 9:
      param_1[8] = local_10;
      param_1[7] = local_8;
      param_2[1] = local_14;
      param_2[2] = (int)(_Src + (param_2[2] - *param_2));
      *param_2 = (int)_Src;
      param_1[0xc] = (uint)local_c;
      param_3 = -3;
      goto LAB_00469a41;
    default:
      param_1[8] = local_10;
      param_1[7] = local_8;
      param_2[1] = local_14;
      param_2[2] = (int)(_Src + (param_2[2] - *param_2));
      *param_2 = (int)_Src;
      param_1[0xc] = (uint)local_c;
      param_3 = -2;
      goto LAB_00469a41;
    }
  } while( true );
code_r0x0046911d:
  if (uVar6 == 3) {
    *param_1 = 9;
    local_10 = local_10 >> 3;
    param_2[6] = (int)s_invalid_block_type_00529830;
    param_1[8] = local_10;
    param_1[7] = local_8 - 3;
    param_3 = -3;
    param_2[1] = local_14;
    param_2[2] = (int)(_Src + (param_2[2] - *param_2));
    *param_2 = (int)_Src;
    param_1[0xc] = (uint)local_c;
LAB_00469a41:
    FUN_0046b0c4((int)param_1,(int)param_2,param_3);
    return;
  }
  goto LAB_00468fb9;
}




/* ==== FUN_004b5cb6 @ 004b5cb6 ==== 
 * signature: int __stdcall FUN_004b5cb6(int * param_1, size_t * param_2)
 * body: 004b5cb6-004b5ec2
 */

int FUN_004b5cb6(int *param_1,size_t *param_2)

{
  int iVar1;
  size_t _Size;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  bool bVar8;
  char *local_24;
  char *local_18;
  size_t local_14;
  undefined4 *local_10;
  undefined4 local_c;
  char local_7;
  char local_6;
  byte local_5;
  
  local_c = (size_t)(uint3)local_c;
  local_10 = (undefined4 *)0x0;
  local_24 = (char *)0x0;
  iVar1 = param_1[1];
  if (param_1[6] == -1) {
    iVar6 = -0x7ffbffb0;
    sVar7 = local_c;
  }
  else {
    if (param_1[0xf] != 0) {
      FUN_004b6385((int)param_1);
    }
    iVar6 = FUN_004b6017(param_1);
    sVar7 = local_c;
    if ((iVar6 == 0) &&
       ((param_1[0xe] == 0 ||
        (iVar6 = (**(code **)(*param_1 + 0x2c))(param_1), sVar7 = local_c, iVar6 == 0)))) {
      local_5 = (byte)param_2[2] & 1;
      local_6 = (char)((param_2[2] & 2) >> 1);
      sVar7 = *param_2;
      local_18 = (char *)param_2[1];
      while (0 < (int)sVar7) {
        local_7 = '\0';
        if (local_6 != '\0') {
          local_c._3_1_ = (char)(local_c >> 0x18);
          bVar8 = local_c._3_1_ == '\0';
          if (bVar8) {
            local_24 = (char *)(**(code **)(**(int **)(iVar1 + 0x1c) + 0x20))
                                         (*(int **)(iVar1 + 0x1c),param_1[9]);
            local_c = CONCAT13(1,(uint3)local_c);
          }
          iVar3 = param_1[7] - param_1[0xc];
          _Size = param_1[0xd] - iVar3;
          if ((-1 < iVar3) && (0 < (int)_Size)) {
            if ((int)sVar7 <= (int)_Size) {
              _Size = sVar7;
            }
            FID_conflict__memcpy(local_18,local_24 + iVar3,_Size);
            sVar7 = sVar7 - _Size;
            param_1[7] = param_1[7] + _Size;
            if ((int)sVar7 < 1) {
              iVar6 = 0;
              break;
            }
            local_18 = local_18 + _Size;
          }
        }
        if (iVar6 != 0) break;
        uVar4 = param_1[7];
        uVar2 = (uVar4 / *(uint *)(iVar1 + 0x130)) * *(uint *)(iVar1 + 0x130);
        if (local_5 != 0) {
          if ((uint)param_1[0xb] < (sVar7 - uVar2) + uVar4) {
            local_6 = '\0';
          }
          param_1[0xf] = (int)local_10;
        }
        if ((param_1[0xb] < (int)sVar7) || (local_6 == '\0')) {
          local_7 = '\x01';
          pcVar5 = local_18;
          local_14 = sVar7;
        }
        else {
          param_1[0xc] = uVar2;
          uVar4 = uVar2;
          pcVar5 = local_24;
          local_14 = param_1[0xb];
        }
        iVar6 = FUN_004b60de(param_1,local_10,param_1[6],uVar4,pcVar5,&local_14,(byte)param_2[2]);
        if (local_7 != '\0') {
          if (local_5 == 0) {
            param_1[7] = param_1[7] + local_14;
            sVar7 = sVar7 - local_14;
          }
          else {
            param_1[7] = param_1[7] + sVar7;
          }
          break;
        }
        if (local_5 != 0) {
          param_1[0x10] = (int)local_18;
          param_1[0x11] = sVar7;
          local_c = local_c & 0xffffff;
          *(short *)(param_1 + 0x12) = (short)param_1[7] - (short)param_1[0xc];
          param_1[7] = param_1[0xb] + param_1[7];
          break;
        }
        param_1[0xd] = local_14;
      }
    }
  }
  if (local_c._3_1_ != '\0') {
    (**(code **)(**(int **)(iVar1 + 0x1c) + 0x24))(*(int **)(iVar1 + 0x1c),param_1[9]);
  }
  if ((param_1[0xf] == 0) &&
     (FUN_004b6063(param_1,(int)param_2,*param_2 - sVar7,iVar6), local_10 != (undefined4 *)0x0)) {
    FUN_004b604a((int)param_1,local_10);
  }
  return iVar6;
}



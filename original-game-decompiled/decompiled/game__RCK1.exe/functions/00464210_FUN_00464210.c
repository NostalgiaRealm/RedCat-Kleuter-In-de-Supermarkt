
/* ==== FUN_00464210 @ 00464210 ==== 
 * signature: int __stdcall FUN_00464210(int param_1, int param_2, int param_3, undefined2 * param_4, char param_5)
 * body: 00464210-0046446c
 */

int FUN_00464210(int param_1,int param_2,int param_3,undefined2 *param_4,char param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int local_10;
  uint local_c;
  short local_6;
  
  local_6 = 0;
  bVar2 = *(byte *)(param_2 + param_1);
  iVar4 = param_2 + 1;
  *param_4 = 0xe;
  if (iVar4 < param_3) {
    if (bVar2 == 0xd) {
      if ((iVar4 < param_3) && (*(char *)(iVar4 + param_1) == '\n')) {
        iVar4 = param_2 + 2;
      }
      *param_4 = 0xd;
    }
    else {
      if (param_5 == '\0') {
        if (bVar2 == 0x3a) {
          *param_4 = 2;
          return iVar4;
        }
        if (bVar2 == 0x22) {
          *param_4 = 0;
          return iVar4;
        }
        if (bVar2 == 0x3b) {
          *param_4 = 1;
          return iVar4;
        }
        if (bVar2 == 0x2d) {
          if (param_3 <= iVar4) {
            return iVar4;
          }
          if (*(char *)(iVar4 + param_1) != '-') {
            return param_2 + 2;
          }
          *param_4 = 1;
          return param_2 + 2;
        }
        if (bVar2 == 0x3d) {
          if (param_3 <= iVar4) {
            return iVar4;
          }
          if (*(char *)(iVar4 + param_1) != '>') {
            return param_2 + 2;
          }
          *param_4 = 7;
          return param_2 + 2;
        }
        local_c = (uint)bVar2;
        if (DAT_0052cc3c < 2) {
          uVar3 = *(ushort *)(PTR_DAT_0052ca30 + local_c * 2) & 4;
        }
        else {
          uVar3 = __isctype(local_c,4);
        }
        if (uVar3 == 0) {
          if (DAT_0052cc3c < 2) {
            uVar3 = *(ushort *)(PTR_DAT_0052ca30 + local_c * 2) & 0x103;
          }
          else {
            uVar3 = __isctype(local_c,0x103);
          }
          if (uVar3 == 0) {
            return iVar4;
          }
          for (; iVar4 < param_3; iVar4 = iVar4 + 1) {
            if (DAT_0052cc3c < 2) {
              uVar3 = *(ushort *)(PTR_DAT_0052ca30 + (uint)bVar2 * 2) & 0x107;
            }
            else {
              uVar3 = __isctype((uint)bVar2,0x107);
            }
            if (uVar3 == 0) break;
            if (local_6 < 0x1f) {
              local_6 = local_6 + 1;
              *(byte *)(local_6 + 2 + (int)param_4) = bVar2;
            }
            bVar2 = *(byte *)(iVar4 + param_1);
          }
          *param_4 = 3;
          *(byte *)(param_4 + 1) = (byte)local_6;
        }
        else {
          for (; iVar4 < param_3; iVar4 = iVar4 + 1) {
            if (DAT_0052cc3c < 2) {
              uVar3 = *(ushort *)(PTR_DAT_0052ca30 + (uint)bVar2 * 2) & 4;
            }
            else {
              uVar3 = __isctype((uint)bVar2,4);
            }
            if (uVar3 == 0) break;
            if (local_6 < 0x1f) {
              local_6 = local_6 + 1;
              *(byte *)(local_6 + 2 + (int)param_4) = bVar2;
            }
            bVar2 = *(byte *)(iVar4 + param_1);
          }
          *(byte *)(param_4 + 1) = (byte)local_6;
          FUN_0046b1e5((byte *)(param_4 + 1),&local_10);
          *param_4 = 0xb;
          *(int *)(param_4 + 0x11) = local_10;
        }
      }
      else {
        while (((iVar4 < param_3 && (bVar2 != 0x22)) && (bVar2 != 10))) {
          if (local_6 < 0x1f) {
            local_6 = local_6 + 1;
            *(byte *)(local_6 + 2 + (int)param_4) = bVar2;
          }
          pbVar1 = (byte *)(iVar4 + param_1);
          iVar4 = iVar4 + 1;
          bVar2 = *pbVar1;
        }
        *param_4 = 6;
        *(byte *)(param_4 + 1) = (byte)local_6;
      }
      iVar4 = iVar4 + -1;
    }
  }
  else {
    *param_4 = 0xd;
  }
  return iVar4;
}




/* ==== FUN_004b888a @ 004b888a ==== 
 * signature: ushort __stdcall FUN_004b888a(byte * param_1, ushort * param_2)
 * body: 004b888a-004b8a50
 */

ushort FUN_004b888a(byte *param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  BOOL BVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte local_124;
  byte local_123 [263];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  short local_a;
  short local_8;
  ushort local_6;
  size_t sVar3;
  
  pbVar6 = local_123;
  if (*param_1 == 0xff) {
    sVar3 = _strlen((char *)(param_1 + 1));
    uVar2 = (ushort)sVar3;
  }
  else {
    uVar2 = (ushort)*param_1;
  }
  local_a = uVar2 + 2;
  local_14 = 0;
  local_6 = 0;
  local_10 = 0;
  local_18 = 0;
  local_8 = 1;
  local_1c = 0;
  if (1 < local_a) {
    do {
      puVar5 = (ushort *)(param_1 + local_8);
      BVar4 = IsDBCSLeadByte((byte)*puVar5);
      if (BVar4 == 0) {
        if (local_14 == 0) {
          bVar1 = (byte)*puVar5;
          if (bVar1 == 0x2d) {
            if (local_10 == 0) {
LAB_004b8966:
              if ((bVar1 == 0xaf) && (local_1c != 0)) {
                local_6 = local_6 | 8;
                pbVar6 = pbVar6 + -1;
              }
              else if (local_18 == 0) {
                *pbVar6 = bVar1;
                pbVar6 = pbVar6 + 1;
              }
              else {
                pbVar6 = pbVar6 + -1;
              }
            }
            else {
              local_6 = local_6 | 0x800;
              pbVar6 = pbVar6 + -1;
            }
          }
          else {
            if (local_10 == 0) goto LAB_004b8966;
            local_6 = local_6 | 3;
            pbVar6 = pbVar6 + -1;
          }
        }
        else {
          *param_2 = (ushort)(byte)*puVar5;
          pbVar6 = FUN_004b8826(pbVar6 + -1,(byte)*puVar5);
        }
        bVar1 = (byte)*puVar5;
        if (bVar1 == 0x21) {
          local_1c = 1;
        }
        else if (bVar1 == 0x28) {
          local_10 = 1;
        }
        else if (bVar1 == 0x2f) {
          local_14 = 1;
        }
        else if (bVar1 == 0x3c) {
          local_18 = 1;
        }
        else {
          local_14 = 0;
          local_10 = 0;
          local_18 = 0;
          local_1c = 0;
        }
        local_8 = local_8 + 1;
      }
      else {
        if (local_14 == 0) {
          *pbVar6 = (byte)*puVar5;
          pbVar6[1] = *(byte *)((int)puVar5 + 1);
          pbVar6 = pbVar6 + 2;
        }
        else {
          *param_2 = *puVar5;
        }
        local_14 = 0;
        local_10 = 0;
        local_18 = 0;
        local_1c = 0;
        local_8 = local_8 + 2;
      }
    } while (local_8 < local_a);
  }
  if (local_10 != 0) {
    local_6 = local_6 | 3;
    pbVar6 = pbVar6 + -1;
  }
  *pbVar6 = 0;
  sVar3 = _strlen((char *)local_123);
  local_123[sVar3 & 0xffff] = 0;
  sVar3 = _strlen((char *)local_123);
  if ((ushort)sVar3 < 0x100) {
    sVar3 = _strlen((char *)local_123);
    local_124 = (byte)sVar3;
  }
  else {
    local_124 = 0xff;
  }
  FUN_004b9cee(&local_124,param_1);
  return local_6;
}




/* ==== FUN_004c873b @ 004c873b ==== 
 * signature: undefined4 __stdcall FUN_004c873b(byte param_1, int param_2, uint param_3, int param_4, uint param_5, short param_6, ushort param_7)
 * body: 004c873b-004c8842
 */

undefined4
FUN_004c873b(byte param_1,int param_2,uint param_3,int param_4,uint param_5,short param_6,
            ushort param_7)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  short local_10;
  ushort local_8;
  
  local_10 = param_6 - (short)param_4;
  uVar7 = param_3 & 1;
  uVar4 = param_5 & 1;
  if (uVar4 != 0) {
    param_5 = param_5 - 1;
  }
  uVar3 = param_3 + 1;
  if (uVar7 == 0) {
    uVar3 = param_3;
  }
  uVar3 = (int)(param_5 - uVar3) / 2;
  uVar2 = (ushort)uVar3;
  local_8 = (short)((int)(param_7 + 1) >> 1) + 3U & 0xfffc;
  pbVar6 = (byte *)(param_2 + (short)local_8 * param_4 + (int)param_3 / 2);
  if (uVar7 != 0) {
    local_8 = local_8 - 1;
  }
  if (0 < (short)local_8) {
    bVar1 = param_1 << 4 | param_1 & 0xf;
    if (0 < local_10) {
      do {
        if (uVar7 != 0) {
          *pbVar6 = *pbVar6 & 0xf0 | param_1 & 0xf;
          pbVar6 = pbVar6 + 1;
        }
        if (0 < (short)uVar2) {
          pbVar8 = pbVar6;
          for (uVar5 = (uint)(uVar2 >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
            *(uint *)pbVar8 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1));
            pbVar8 = pbVar8 + 4;
          }
          for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar8 = bVar1;
            pbVar8 = pbVar8 + 1;
          }
        }
        if (uVar4 != 0) {
          pbVar6[(short)uVar2] = pbVar6[(short)uVar2] & 0xf | param_1 << 4;
        }
        pbVar6 = pbVar6 + (short)local_8;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
  }
  return 1;
}



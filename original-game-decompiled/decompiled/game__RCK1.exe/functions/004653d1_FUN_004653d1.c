
/* ==== FUN_004653d1 @ 004653d1 ==== 
 * signature: int __stdcall FUN_004653d1(byte * param_1, short param_2, char * param_3, char param_4)
 * body: 004653d1-0046557f
 */

int FUN_004653d1(byte *param_1,short param_2,char *param_3,char param_4)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int aiStackY_2001c [32763];
  int local_1c [3];
  undefined4 local_10;
  short local_a;
  short local_8;
  char local_5;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (param_1 == (byte *)0x0) {
    return -0x80000000;
  }
  local_10 = 0;
  local_1c[2] = 0;
  local_1c[1] = 0;
  local_1c[0] = 0;
  sVar4 = 1;
  pbVar2 = param_1;
  while( true ) {
    pbVar6 = pbVar2 + 1;
    if ((*pbVar6 != 0x20) && (*pbVar6 != 9)) break;
    if ((short)(ushort)*param_1 <= sVar4) {
      return -0x80000000;
    }
    sVar4 = sVar4 + 1;
    pbVar2 = pbVar6;
  }
  for (pbVar7 = param_1 + (short)(ushort)*param_1; (*pbVar7 == 0x20 || (*pbVar7 == 9));
      pbVar7 = pbVar7 + -1) {
  }
  if ((*pbVar7 == 0x44) || (*pbVar7 == 100)) {
    pbVar7 = pbVar7 + -1;
    *param_3 = '\x01';
  }
  local_5 = 0;
  bVar1 = *pbVar6;
  if (bVar1 == 0x2d) {
    local_5 = 1;
    pbVar6 = pbVar2 + 2;
  }
  local_a = 2;
  local_8 = 0;
  local_5 = bVar1 == 0x2d;
  while( true ) {
    bVar3 = false;
    local_8 = 0;
    sVar4 = 0;
    if (pbVar7 < pbVar6) break;
    do {
      if (local_a < 0) goto LAB_0046551d;
      bVar1 = *pbVar7;
      if ((bVar1 < 0x30) || (0x39 < bVar1)) {
        if ((bVar1 == 0x3a) || ((bVar1 == 0x20 || (bVar1 == 9)))) {
          bVar3 = true;
          goto LAB_004654ed;
        }
        if (bVar1 != 0x2e) {
          return -0x80000000;
        }
        bVar3 = true;
        pbVar7 = pbVar7 + -1;
        local_a = 3;
        if (sVar4 == 1) {
          local_8 = local_8 * 10;
        }
      }
      else if (sVar4 == 2) {
        bVar3 = true;
      }
      else {
        local_8 = local_8 + ((-(ushort)(sVar4 == 1) & 9) + 1) * (bVar1 - 0x30);
        sVar4 = sVar4 + 1;
LAB_004654ed:
        pbVar7 = pbVar7 + -1;
      }
    } while ((!bVar3) && (pbVar6 <= pbVar7));
    local_1c[local_a] = local_1c[local_a] + (int)local_8;
    local_a = local_a + -1;
    local_8 = 0;
  }
LAB_0046551d:
  if (param_4 != '\0') {
    local_10._0_2_ = (short)(((int)(short)local_10 * (int)param_2 + 0x32) / 100);
  }
  iVar5 = (int)(short)local_10 +
          ((local_1c[0] * 0x3c + local_1c[1]) * 0x3c + local_1c[2]) * (int)param_2;
  if (local_5 != '\0') {
    iVar5 = -iVar5;
  }
  if (*param_3 != '\0') {
    iVar5 = FUN_00465389(iVar5,param_2);
    return iVar5;
  }
  return iVar5;
}



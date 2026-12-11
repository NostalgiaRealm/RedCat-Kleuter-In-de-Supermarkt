
/* ==== FUN_004a9ad1 @ 004a9ad1 ==== 
 * signature: undefined __stdcall FUN_004a9ad1(byte * param_1, byte * param_2, int param_3)
 * body: 004a9ad1-004a9ce2
 */

void FUN_004a9ad1(byte *param_1,byte *param_2,int param_3)

{
  char *pcVar1;
  ushort uVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  byte bVar10;
  byte *pbVar11;
  bool bVar12;
  
  uVar8 = (ushort)*param_1;
  pbVar11 = param_1 + 1;
  bVar12 = true;
  bVar6 = false;
  bVar5 = false;
  if (((byte)DAT_0052815c & 2) == 0) {
    bVar4 = false;
    uVar2 = uVar8;
    pbVar3 = pbVar11;
    while ((param_3 != 0 && (uVar2 != 0))) {
      bVar10 = *pbVar3;
      if (((bVar10 & 0x80) != 0) && (DAT_0052ab58 != 0)) {
        bVar10 = (&DAT_00526490)[bVar10 & 0x7f];
      }
      uVar2 = uVar2 - 1;
      bVar7 = FUN_004a9ac0(bVar10);
      iVar9 = FUN_004a9a9b(bVar10);
      if ((iVar9 != 0) && (*(char *)((bVar7 - 0x41) + param_3) == '\0')) {
        if (bVar12) {
          bVar5 = true;
        }
        if ((((bVar7 != 0x41) && (bVar7 != 0x45)) && (bVar7 != 0x49)) &&
           ((bVar7 != 0x4f && (bVar7 != 0x55)))) {
          bVar6 = true;
        }
      }
      bVar12 = bVar10 == 0x20;
      pbVar3 = pbVar3 + 1;
    }
  }
  else {
    bVar4 = true;
  }
  bVar12 = true;
  while (uVar8 != 0) {
    uVar8 = uVar8 - 1;
    bVar10 = *pbVar11;
    pbVar11 = pbVar11 + 1;
    if (bVar10 == 0xc9) {
      bVar10 = 0x2e;
      *param_2 = 0x2e;
      param_2[1] = 0x2e;
      param_2 = param_2 + 2;
    }
    else if ((bVar10 == 0xd2) || (bVar10 == 0xd3)) {
      bVar10 = 0x22;
    }
    else if (bVar10 == 0xaa) {
      bVar10 = 0x29;
      *param_2 = 0x28;
      param_2[1] = 0x74;
      param_2[2] = 0x6d;
      param_2 = param_2 + 3;
    }
    else if (bVar10 == 0x26) {
      if (((byte)DAT_0052815c & 2) == 0) {
        *param_2 = 0x26;
        param_2 = param_2 + 1;
      }
      else if ((param_3 != 0) && (iVar9 = FUN_004a9a9b(*pbVar11), iVar9 != 0)) {
        bVar7 = FUN_004a9ac0(*pbVar11);
        *(undefined1 *)((bVar7 - 0x41) + param_3) = 1;
      }
    }
    else if (((bVar10 & 0x80) != 0) && (DAT_0052ab58 != 0)) {
      bVar10 = (&DAT_00526490)[bVar10 & 0x7f];
    }
    if (((((!bVar4) && (param_3 != 0)) && (iVar9 = FUN_004a9a9b(bVar10), iVar9 != 0)) &&
        ((bVar7 = FUN_004a9ac0(bVar10), bVar12 ||
         ((!bVar5 &&
          ((!bVar6 ||
           (((bVar7 != 0x41 && (bVar7 != 0x45)) &&
            ((bVar7 != 0x49 && ((bVar7 != 0x4f && (bVar7 != 0x55)))))))))))))) &&
       (pcVar1 = (char *)((bVar7 - 0x41) + param_3), *pcVar1 == '\0')) {
      bVar4 = true;
      *pcVar1 = '\x01';
      *param_2 = 0x26;
      param_2 = param_2 + 1;
    }
    *param_2 = bVar10;
    param_2 = param_2 + 1;
    bVar12 = bVar10 == 0x20;
  }
  *param_2 = 0;
  return;
}



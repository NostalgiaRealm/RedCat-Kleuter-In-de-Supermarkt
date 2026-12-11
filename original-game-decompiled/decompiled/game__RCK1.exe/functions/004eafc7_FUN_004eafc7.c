
/* ==== FUN_004eafc7 @ 004eafc7 ==== 
 * signature: int __stdcall FUN_004eafc7(int * param_1, byte * param_2, undefined2 * param_3, int param_4, int param_5, int param_6)
 * body: 004eafc7-004eb19a
 */

int FUN_004eafc7(int *param_1,byte *param_2,undefined2 *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int local_18;
  undefined2 *local_14;
  int local_c;
  
  local_14 = param_3;
  for (iVar1 = (int)(param_4 + (param_4 >> 0x1f & 0x3fU)) >> 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    bVar4 = *param_2;
    pbVar6 = param_2 + 1;
    param_2 = param_2 + 2;
    local_18 = 0x40;
    iVar2 = (int)(short)(CONCAT11(bVar4,*pbVar6) & 0xff80);
    uVar3 = CONCAT11(bVar4,*pbVar6) & 0x7f;
    *param_1 = iVar2;
    iVar7 = (int)(short)(&DAT_00526d30)[uVar3];
    param_1[1] = uVar3;
    param_1[2] = iVar7;
    if (param_6 == 0x10) {
      do {
        local_c = 0;
        bVar4 = *param_2;
        if ((bVar4 & 4) != 0) {
          local_c = iVar7;
        }
        if ((bVar4 & 2) != 0) {
          local_c = local_c + (iVar7 >> 1);
        }
        if ((bVar4 & 1) != 0) {
          local_c = local_c + (iVar7 >> 2);
        }
        local_c = local_c + (iVar7 >> 3);
        if ((bVar4 & 8) != 0) {
          local_c = -local_c;
        }
        iVar2 = iVar2 + local_c;
        if (iVar2 < 0x8000) {
          if (iVar2 < -0x8000) {
            iVar2 = -0x8000;
          }
        }
        else {
          iVar2 = 0x7fff;
        }
        *local_14 = (short)iVar2;
        iVar7 = uVar3 + (int)*(short *)(&DAT_00526d10 + (uint)(bVar4 & 0xf) * 2);
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        else if (0x58 < iVar7) {
          iVar7 = 0x58;
        }
        iVar5 = (int)(short)(&DAT_00526d30)[iVar7];
        bVar4 = *param_2 >> 4;
        iVar8 = 0;
        if ((bVar4 & 4) != 0) {
          iVar8 = iVar5;
        }
        if ((bVar4 & 2) != 0) {
          iVar8 = iVar8 + (iVar5 >> 1);
        }
        if ((bVar4 & 1) != 0) {
          iVar8 = iVar8 + (iVar5 >> 2);
        }
        iVar8 = iVar8 + (iVar5 >> 3);
        if ((bVar4 & 8) != 0) {
          iVar8 = -iVar8;
        }
        iVar2 = iVar2 + iVar8;
        if (iVar2 < 0x8000) {
          if (iVar2 < -0x8000) {
            iVar2 = -0x8000;
          }
        }
        else {
          iVar2 = 0x7fff;
        }
        local_14[1] = (short)iVar2;
        local_14 = local_14 + 2;
        uVar3 = iVar7 + *(short *)(&DAT_00526d10 + (uint)bVar4 * 2);
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        else if (0x58 < (int)uVar3) {
          uVar3 = 0x58;
        }
        iVar7 = (int)(short)(&DAT_00526d30)[uVar3];
        param_2 = param_2 + param_5;
        local_18 = local_18 + -2;
      } while (local_18 != 0);
      param_1[2] = iVar7;
      *param_1 = iVar2;
      param_1[1] = uVar3;
    }
  }
  return param_4;
}



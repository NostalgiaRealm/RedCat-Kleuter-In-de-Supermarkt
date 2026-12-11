
/* ==== FUN_004a0672 @ 004a0672 ==== 
 * signature: undefined __stdcall FUN_004a0672(undefined2 * param_1, uint3 * param_2)
 * body: 004a0672-004a0759
 */

void FUN_004a0672(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  bool bVar10;
  
  uVar2 = DAT_00537b00;
  uVar1 = DAT_00537af0;
  if (DAT_00537b1e != 0) {
    bVar7 = *DAT_00537af4;
    bVar8 = DAT_00537afe;
    pbVar9 = DAT_00537af4;
    uVar5 = DAT_00537b1e;
LAB_004a06b0:
    if ((bVar8 & bVar7) == 0) {
      uVar3 = (uint)*param_2;
      uVar4 = uVar1;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
        uVar4 = uVar2;
      }
      *param_1 = (short)uVar4;
      *(char *)(param_1 + 1) = (char)(uVar4 >> 0x10);
    }
    uVar5 = uVar5 - 1;
    if (uVar5 != 0) {
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
      bVar10 = (bool)(bVar8 & 1);
      bVar8 = bVar8 >> 1 | bVar8 << 7;
      if (bVar10) {
        while( true ) {
          pbVar9 = pbVar9 + 1;
          bVar7 = *pbVar9;
          if (uVar5 < 9) break;
          if (bVar7 == 0) {
            sVar6 = 8;
            do {
              uVar3 = (uint)*param_2;
              param_2 = (uint3 *)((int)param_2 + 3);
              uVar4 = uVar1;
              if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
                uVar4 = uVar2;
              }
              *param_1 = (short)uVar4;
              *(char *)(param_1 + 1) = (char)(uVar4 >> 0x10);
              param_1 = (undefined2 *)((int)param_1 + 3);
              sVar6 = sVar6 + -1;
            } while (sVar6 != 0);
            uVar5 = uVar5 - 8;
          }
          else {
            if (bVar7 != 0xff) break;
            param_2 = param_2 + 6;
            param_1 = param_1 + 0xc;
            uVar5 = uVar5 - 8;
          }
        }
      }
      goto LAB_004a06b0;
    }
  }
  return;
}



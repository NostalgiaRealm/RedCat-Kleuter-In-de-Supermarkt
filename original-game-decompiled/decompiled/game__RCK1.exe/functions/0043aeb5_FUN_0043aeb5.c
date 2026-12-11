
/* ==== FUN_0043aeb5 @ 0043aeb5 ==== 
 * signature: undefined4 __stdcall FUN_0043aeb5(int param_1)
 * body: 0043aeb5-0043b072
 */

undefined4 FUN_0043aeb5(int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  
  sVar3 = *(short *)(param_1 + 0x5f1c) + *(short *)(param_1 + 0x5f1a);
  if ((*(int *)(param_1 + 0xc) != 0) &&
     ((((*(int *)(param_1 + 0x2f28) != 0 || (*(int *)(param_1 + 0x2f2c) != 0)) ||
       (*(int *)(param_1 + 0x2f30) != 0)) || (*(int *)(param_1 + 0x2f34) != 0)))) {
    uVar7 = 0;
    do {
      if ((short)uVar7 < 0x80) {
        bVar8 = (1 << ((byte)uVar7 & 0x1f) &
                *(uint *)(((short)(uVar7 & 0xffe7) >> 3) + 0x2f28 + param_1)) != 0;
      }
      else {
        bVar8 = false;
      }
      if (bVar8) {
        iVar6 = 0;
        iVar4 = FUN_004e8800(*(int **)(param_1 + 0xc),(int)sVar3,(int)sVar3,uVar7,uVar7);
        if (iVar4 != 0) {
          iVar6 = FUN_004e87cf(*(int **)(param_1 + 0xc),iVar4);
        }
        iVar4 = (int)(short)uVar7;
        if (iVar4 == 0) {
          *(int *)(param_1 + 0xfac) = iVar6;
        }
        else if (iVar4 == 1) {
          *(int *)(param_1 + 0xfc0) = iVar6;
        }
        else if (iVar4 == 2) {
          *(int *)(param_1 + 0xfdc) = iVar6;
        }
        else if (iVar4 == 3) {
          *(int *)(param_1 + 0xff4) = iVar6;
        }
        else if (iVar4 == 4) {
          *(int *)(param_1 + 0x100c) = iVar6;
        }
        else if (iVar4 == 5) {
          *(int *)(param_1 + 0x1030) = iVar6;
        }
        else {
          *(int *)(iVar4 * 0x18 + 0xfb0 + param_1) = iVar6;
          iVar5 = FUN_004e8dad(*(int **)(param_1 + 0xc),iVar6);
          if (iVar5 == sVar3) {
            pbVar1 = (byte *)(iVar4 * 0x18 + param_1 + 0xfbe);
            *pbVar1 = *pbVar1 & 0x7f;
          }
        }
        if (((iVar6 != 0) && (iVar4 = FUN_004e8dcf(*(int **)(param_1 + 0xc),iVar6), iVar4 == sVar3))
           && ((short)uVar7 < 0x80)) {
          puVar2 = (uint *)(((short)(uVar7 & 0xffe7) >> 3) + 0x2f28 + param_1);
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar7 & 0x1f));
        }
      }
      uVar7 = uVar7 + 1;
    } while ((short)uVar7 < 0x7e);
    if (((*(int *)(param_1 + 0x2f28) != 0) || (*(int *)(param_1 + 0x2f2c) != 0)) ||
       ((*(int *)(param_1 + 0x2f30) != 0 || (*(int *)(param_1 + 0x2f34) != 0)))) {
      return 0;
    }
  }
  return 1;
}



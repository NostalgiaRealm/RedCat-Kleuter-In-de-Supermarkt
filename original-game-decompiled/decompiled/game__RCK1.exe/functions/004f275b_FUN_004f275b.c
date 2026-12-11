
/* ==== FUN_004f275b @ 004f275b ==== 
 * signature: uint __stdcall FUN_004f275b(int * param_1, short param_2)
 * body: 004f275b-004f28fa
 */

uint FUN_004f275b(int *param_1,short param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined2 extraout_var;
  uint uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  
  iVar3 = *param_1;
  sVar2 = *(short *)(iVar3 + 0x3a);
  if (sVar2 == 0) {
    uVar7 = (uint)param_1 & 0xffff0000;
  }
  else {
    sVar9 = *(short *)(iVar3 + 0x3c);
    iVar4 = **(int **)(iVar3 + 0x3e);
    if ((sVar9 == 0) || (((int)sVar9 <= param_2 + 1 && (*(char *)(param_2 + iVar4) == '\r')))) {
      sVar9 = 0;
      sVar10 = 0;
    }
    else {
      sVar11 = *(short *)(iVar3 + 0x5e);
      psVar5 = (short *)(iVar3 + 0x60);
      sVar8 = 1;
      if (1 < sVar11) {
        do {
          if ((*psVar5 <= param_2) && (param_2 < psVar5[1])) break;
          sVar8 = sVar8 + 1;
          psVar5 = psVar5 + 1;
        } while (sVar8 < sVar11);
      }
      iVar6 = iVar3 + sVar8 * 2;
      sVar10 = *(short *)(iVar6 + 0x5e);
      if (sVar8 < sVar11) {
        sVar9 = *(short *)(iVar6 + 0x60);
      }
      if (sVar2 == -1) {
        iVar6 = 0;
        if (-1 < *(short *)(iVar3 + 0x48)) {
          iVar6 = *(int *)(iVar3 + 0x26);
        }
        if (iVar6 == 0) {
          bVar1 = *(byte *)(sVar9 + -1 + iVar4);
          while (bVar1 < 0x80) {
            if (DAT_0052cc3c < 2) {
              uVar7 = *(ushort *)(PTR_DAT_0052ca30 + (short)(ushort)bVar1 * 2) & 8;
            }
            else {
              uVar7 = __isctype((int)(short)(ushort)bVar1,8);
            }
            if ((uVar7 == 0) || (sVar9 <= sVar10)) break;
            sVar9 = sVar9 + -1;
            bVar1 = *(byte *)(sVar9 + -1 + iVar4);
          }
        }
        else {
          while ((sVar10 < sVar9 && (*(byte *)(sVar9 + -1 + iVar4) < 0x21))) {
            sVar9 = sVar9 + -1;
          }
        }
      }
      else if ((*(char *)(sVar9 + -1 + iVar4) == '\r') && (sVar10 < sVar9)) {
        sVar9 = sVar9 + -1;
      }
    }
    sVar11 = *(short *)(iVar3 + 6) - *(short *)(iVar3 + 2);
    uVar7 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar11) - 1;
    if (sVar10 < sVar9) {
      FUN_004a922d(*(int *)(iVar3 + 0x3e));
      sVar9 = FUN_004f0cba(param_1,**(int **)(*param_1 + 0x3e),(int)sVar10,sVar9 - sVar10);
      uVar7 = CONCAT22(extraout_var,sVar11 - sVar9);
    }
    if (sVar2 == 1) {
      uVar7 = (int)(short)uVar7 / 2;
    }
  }
  return uVar7;
}



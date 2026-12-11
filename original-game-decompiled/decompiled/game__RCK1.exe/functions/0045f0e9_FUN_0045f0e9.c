
/* ==== FUN_0045f0e9 @ 0045f0e9 ==== 
 * signature: uint __stdcall FUN_0045f0e9(int * param_1)
 * body: 0045f0e9-0045f2dc
 */

uint FUN_0045f0e9(int *param_1)

{
  bool bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int local_348 [70];
  byte local_230 [258];
  int local_12e;
  int local_128 [70];
  uint local_10;
  int local_c;
  char local_5;
  
  iVar7 = 0;
  iVar8 = 0;
  local_12e = 0;
  uVar4 = FUN_0045f39f(param_1);
  if (0 < (int)uVar4) {
    do {
      uVar4 = FUN_0045f384(param_1,iVar8);
      if (uVar4 == 2) {
        iVar5 = FUN_0045f36e(param_1,iVar8);
        iVar5 = FUN_004274a9(*(int *)*param_1,iVar5);
        iVar7 = iVar7 + iVar5;
      }
      uVar4 = FUN_0045f39f(param_1);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar4);
  }
  if (iVar7 != 0) {
    iVar7 = iVar7 + iVar7 / 2;
    piVar9 = &DAT_00532c62;
    piVar10 = local_128;
    for (iVar8 = 0x46; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar10 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar10 = piVar10 + 1;
    }
    FUN_004bb32b(local_128);
    bVar1 = FUN_0045f03f(local_128,iVar7);
    if (!bVar1) {
      uVar6 = FUN_0044da5f(local_128);
      sVar2 = (short)uVar6;
      FUN_004bb32b(local_128);
      if (sVar2 != 0) {
LAB_0045f1b8:
        FUN_004ba9ad(local_128,local_230,0x1e,'\0');
        FUN_004966fe(0x166,3,sVar2,local_230);
        return CONCAT22(extraout_var,sVar2);
      }
      bVar1 = FUN_0045f03f(local_128,iVar7);
      if (!bVar1) {
        sVar2 = -0x22;
      }
      if (sVar2 != 0) goto LAB_0045f1b8;
    }
    uVar4 = FUN_0045f39f(param_1);
    iVar7 = 0;
    if (0 < (int)uVar4) {
      do {
        uVar4 = FUN_0045f384(param_1,iVar7);
        if (uVar4 == 2) {
          iVar8 = FUN_0045f36e(param_1,iVar7);
          uVar4 = FUN_00426e3c(*(int *)*param_1,iVar8,'\0',&local_c,&local_10);
          if ((short)uVar4 == 0) {
            piVar9 = local_128;
            piVar10 = local_348;
            for (iVar8 = 0x46; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar10 = *piVar9;
              piVar9 = piVar9 + 1;
              piVar10 = piVar10 + 1;
            }
            uVar6 = FUN_00503a1d(local_348,local_c,local_10,'\x01',0,&local_5);
            if ((short)uVar6 == 0) {
              if ((local_5 == '\0') || (uVar3 = FUN_00502f50(local_348,'\x01'), uVar3 == 0)) {
                local_12e = 1;
              }
              else {
                FUN_0045efe8(param_1,iVar7,uVar3);
              }
            }
            else {
              FUN_0045efe8(param_1,iVar7,(short)uVar6);
            }
          }
          else {
            FUN_0045efe8(param_1,iVar7,(short)uVar4);
          }
        }
        uVar4 = FUN_0045f39f(param_1);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar4);
    }
    if (local_12e != 0) {
      FUN_004b2d24();
      uVar4 = FUN_0045a28a();
    }
  }
  return uVar4 & 0xffff0000;
}




/* ==== FUN_004bc1b9 @ 004bc1b9 ==== 
 * signature: short __stdcall FUN_004bc1b9(short param_1, short param_2, byte * param_3)
 * body: 004bc1b9-004bc358
 */

short FUN_004bc1b9(short param_1,short param_2,byte *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  short *psVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  ushort uVar8;
  short local_6;
  
  sVar7 = 0;
  uVar8 = 0;
  if (DAT_0052b358 != (uint *)0x0) {
    uVar2 = FUN_004a8dd7((int)DAT_0052b358);
    uVar8 = 0;
    if ((ushort)uVar2 != 0) {
      uVar8 = (ushort)uVar2 >> 2;
    }
  }
  if (param_1 == 0) {
    if (DAT_0052b358 != (uint *)0x0) {
      iVar6 = (int)DAT_005362d0;
      DAT_005362d0 = DAT_005362d0 + 1;
      *(uint **)(&DAT_005362d8 + iVar6 * 4) = DAT_0052b358;
      DAT_0052b358 = (uint *)0x0;
    }
    DAT_0052b358 = FUN_004a8cdf();
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 == 2) {
      if (DAT_0052b358 == (uint *)0x0) {
        return param_2;
      }
      uVar5 = 0;
      psVar4 = (short *)*DAT_0052b358;
      if (uVar8 == 0) {
        return param_2;
      }
      do {
        if (*psVar4 == param_2) {
          return psVar4[1];
        }
        uVar5 = uVar5 + 1;
        psVar4 = psVar4 + 2;
      } while (uVar5 < uVar8);
      return param_2;
    }
    if (param_1 != 3) {
      if (param_1 != 4) {
        return 0;
      }
      if (DAT_0052b358 == (uint *)0x0) {
        return 0;
      }
      FUN_004a8dbe(DAT_0052b358);
      if (DAT_005362d0 < 1) {
        DAT_0052b358 = (uint *)0x0;
        return 0;
      }
      DAT_005362d0 = DAT_005362d0 + -1;
      DAT_0052b358 = (uint *)*(undefined4 *)(&DAT_005362d8 + DAT_005362d0 * 4);
      return 0;
    }
  }
  if (DAT_0052b358 != (uint *)0x0) {
    sVar7 = 0;
    FUN_00465133(param_3,&local_6);
    psVar4 = (short *)*DAT_0052b358;
    uVar5 = 0;
    if (uVar8 != 0) {
      do {
        if (*psVar4 == param_2) {
          psVar4[1] = local_6;
          break;
        }
        uVar5 = uVar5 + 1;
        psVar4 = psVar4 + 2;
      } while (uVar5 < uVar8);
    }
    if (uVar5 == uVar8) {
      uVar1 = (uint)(ushort)(uVar8 + 1) * 4;
      uVar3 = FUN_004a8dfd(DAT_0052b358,uVar1);
      if ((char)uVar3 != '\0') {
        sVar7 = 1;
        psVar4 = (short *)((uVar1 - 4) + *DAT_0052b358);
        *psVar4 = param_2;
        psVar4[1] = local_6;
      }
    }
  }
  return sVar7;
}



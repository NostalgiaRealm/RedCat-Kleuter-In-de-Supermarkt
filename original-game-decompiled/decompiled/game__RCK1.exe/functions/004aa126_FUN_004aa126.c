
/* ==== FUN_004aa126 @ 004aa126 ==== 
 * signature: short __stdcall FUN_004aa126(int param_1, short param_2, byte param_3)
 * body: 004aa126-004aa205
 */

short FUN_004aa126(int param_1,short param_2,byte param_3)

{
  int iVar1;
  byte *pbVar2;
  short *psVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar5 = 0;
  if (DAT_0052abc8 != 0) {
    do {
      psVar3 = (short *)((uint)uVar5 * 8 + DAT_0052abc4);
      if ((*psVar3 == param_2) && (*(int *)(psVar3 + 1) == param_1)) {
        pbVar2 = (byte *)(DAT_0052abc4 + 6 + (uint)uVar5 * 8);
        *pbVar2 = *pbVar2 | param_3;
        goto LAB_004aa1fc;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_0052abc8);
  }
  DAT_0052abc8 = DAT_0052abc8 + 1;
  if (DAT_0052abc0 == (int *)0x0) {
    DAT_0052abc0 = FUN_004a8bb7(8);
    if (DAT_0052abc0 == (int *)0x0) {
      DAT_0052abc8 = DAT_0052abc8 - 1;
      return -1;
    }
  }
  else {
    uVar4 = FUN_004a8dfd(DAT_0052abc0,(uint)DAT_0052abc8 << 3);
    if ((char)uVar4 == '\0') {
      DAT_0052abc8 = DAT_0052abc8 - 1;
      return -1;
    }
  }
  DAT_0052abc4 = *DAT_0052abc0;
  iVar1 = (uint)uVar5 * 8;
  *(short *)(DAT_0052abc4 + iVar1) = param_2;
  *(int *)(DAT_0052abc4 + 2 + iVar1) = param_1;
  *(byte *)(DAT_0052abc4 + 6 + iVar1) = param_3;
LAB_004aa1fc:
  return uVar5 + 1;
}




/* ==== FUN_004f5891 @ 004f5891 ==== 
 * signature: undefined4 __stdcall FUN_004f5891(short param_1)
 * body: 004f5891-004f58ff
 */

uint FUN_004f5891(short param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      iVar1 = *(int *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x144 +
                      *DAT_0052b1c0);
      if ((iVar1 != 0) && (uVar2 = FUN_0049152e(DAT_0052f74a,iVar1,param_1), (char)uVar2 != '\0')) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  return (uint)DAT_0052e5d8 & 0xffffff00;
}



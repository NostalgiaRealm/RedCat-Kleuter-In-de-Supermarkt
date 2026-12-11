
/* ==== FUN_004961e0 @ 004961e0 ==== 
 * signature: undefined4 __stdcall FUN_004961e0(undefined1 * param_1)
 * body: 004961e0-00496238
 */

uint FUN_004961e0(undefined1 *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  
  param_1[1] = 0;
  *param_1 = 0;
  uVar2 = FUN_00437e3e(*(short *)(DAT_0052f752 + 0x5f1a));
  sVar1 = (short)uVar2;
  if ((*(short *)(DAT_0052e5d8 + 0x2e) < sVar1) ||
     (*(short *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + sVar1 * 4) !=
      *(short *)(DAT_0052f752 + 0x5f1a))) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    uVar3 = FUN_00437e78(sVar1,param_1);
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}




/* ==== FUN_004df36e @ 004df36e ==== 
 * signature: undefined __stdcall FUN_004df36e(short param_1)
 * body: 004df36e-004df3d7
 */

void FUN_004df36e(short param_1)

{
  undefined4 uVar1;
  
  if ((0x27 < param_1) && (param_1 < 0x40)) {
    param_1 = param_1 + -8;
  }
  if (*(short *)(DAT_00537970 + 0x38) != param_1) {
    *(byte *)(DAT_0052bef4 + 0x48) = *(byte *)(DAT_0052bef4 + 0x48) | 1;
    *(short *)(DAT_00537970 + 0x38) = param_1;
    uVar1 = FUN_004db03f(param_1);
    *(undefined4 *)(DAT_0052bef4 + 0x102) = uVar1;
    uVar1 = FUN_004db0e9(param_1);
    *(short *)(DAT_0052bef4 + 0x3e) = (short)uVar1;
    uVar1 = FUN_004db068(param_1);
    *(short *)(DAT_0052bef4 + 0x42) = (short)uVar1;
  }
  return;
}



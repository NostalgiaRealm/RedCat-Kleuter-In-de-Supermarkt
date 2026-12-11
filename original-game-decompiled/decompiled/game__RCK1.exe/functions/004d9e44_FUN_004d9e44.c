
/* ==== FUN_004d9e44 @ 004d9e44 ==== 
 * signature: undefined __stdcall FUN_004d9e44(short param_1)
 * body: 004d9e44-004d9e6c
 */

void FUN_004d9e44(short param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_00537970 + 0x48) != param_1) {
    *(short *)(DAT_00537970 + 0x48) = param_1;
    uVar1 = FUN_004db068(param_1);
    *(short *)(DAT_0052bef4 + 0x44) = (short)uVar1;
  }
  return;
}




/* ==== FUN_004937f5 @ 004937f5 ==== 
 * signature: undefined __stdcall FUN_004937f5(short * param_1)
 * body: 004937f5-00493847
 */

void FUN_004937f5(short *param_1)

{
  short sVar1;
  
  if ((*param_1 == 0) && (sVar1 = param_1[1], sVar1 != 0)) {
    if ((*(char *)(DAT_0052e5d8 + 0x56) == '\0') || (sVar1 < *(short *)(DAT_0052e5d8 + 0x5a))) {
      *param_1 = *(short *)(DAT_0052e5d8 + 4);
    }
    else {
      *param_1 = *(short *)(DAT_0052e5d8 + 0x58);
      param_1[1] = (*(short *)(DAT_0052e5d8 + 0x5c) - *(short *)(DAT_0052e5d8 + 0x5a)) + sVar1;
    }
  }
  return;
}



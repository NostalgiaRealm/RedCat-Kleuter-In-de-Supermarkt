
/* ==== FUN_00493848 @ 00493848 ==== 
 * signature: undefined __stdcall FUN_00493848(short * param_1)
 * body: 00493848-00493891
 */

void FUN_00493848(short *param_1)

{
  if (*(short *)(DAT_0052e5d8 + 4) == *param_1) {
    *param_1 = 0;
  }
  else if ((*(char *)(DAT_0052e5d8 + 0x56) != '\0') && (*(short *)(DAT_0052e5d8 + 0x58) == *param_1)
          ) {
    *param_1 = 0;
    param_1[1] = param_1[1] + (*(short *)(DAT_0052e5d8 + 0x5a) - *(short *)(DAT_0052e5d8 + 0x5c));
  }
  return;
}



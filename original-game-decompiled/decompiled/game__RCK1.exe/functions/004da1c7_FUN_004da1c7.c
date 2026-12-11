
/* ==== FUN_004da1c7 @ 004da1c7 ==== 
 * signature: undefined __stdcall FUN_004da1c7(int * param_1, undefined4 * param_2)
 * body: 004da1c7-004da279
 */

void FUN_004da1c7(int *param_1,undefined4 *param_2)

{
  short sVar1;
  
  *param_1 = 0;
  *param_2 = 0;
  if (DAT_0052b870 == 0) {
    if (*(short *)(DAT_0052bef4 + 0x44) == 1) {
      *param_1 = 0xbb0226;
    }
    sVar1 = *(short *)(DAT_0052bef4 + 0x3e);
    if (sVar1 == 3) {
      *param_2 = 0x220326;
    }
    else if (sVar1 == 4) {
      *param_2 = 0x330008;
    }
    else if (sVar1 == 7) {
      *param_2 = 0x660046;
    }
    else if (sVar1 == 10) {
      *param_2 = 0x990066;
    }
    else if (sVar1 == 0xc) {
      *param_2 = 0xbb0226;
    }
    else if (sVar1 == 0xd) {
      if (*param_1 == 0) {
        *param_2 = 0xcc0020;
      }
      else {
        *param_2 = 0x8800c6;
      }
    }
    else if (sVar1 == 0xf) {
      *param_2 = 0xee0086;
    }
    else {
      *param_2 = 0x8800c6;
    }
  }
  else {
    *param_1 = 0xbb0226;
    *param_2 = 0x8800c6;
  }
  return;
}




/* ==== FUN_004ea1cb @ 004ea1cb ==== 
 * signature: undefined __stdcall FUN_004ea1cb(short param_1, short * param_2, short * param_3)
 * body: 004ea1cb-004ea21e
 */

void FUN_004ea1cb(short param_1,short *param_2,short *param_3)

{
  short sVar1;
  
  if (param_1 == 0) {
    *param_2 = 0;
    *param_3 = 0x3fff;
  }
  else if (((0 < param_1) && (param_1 < 0x21)) || ((0x20 < param_1 && (param_1 < 0x41)))) {
    sVar1 = (param_1 + 0x1f) * 0x200;
    *param_2 = sVar1;
    *param_3 = sVar1 + 0x1ff;
  }
  return;
}



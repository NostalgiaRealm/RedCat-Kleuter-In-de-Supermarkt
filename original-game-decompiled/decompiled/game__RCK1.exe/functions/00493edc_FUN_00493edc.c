
/* ==== FUN_00493edc @ 00493edc ==== 
 * signature: undefined __stdcall FUN_00493edc(byte * param_1, short * param_2)
 * body: 00493edc-00493f17
 */

void FUN_00493edc(byte *param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (*param_2 == 0) {
    uVar1 = FUN_004b4a07(param_1);
  }
  else {
    uVar1 = FUN_00416e70(*param_2,param_1);
  }
  *(undefined4 *)param_2 = uVar1;
  if (param_2[1] == 0) {
    param_2[1] = -1;
    *param_2 = 0;
  }
  return;
}



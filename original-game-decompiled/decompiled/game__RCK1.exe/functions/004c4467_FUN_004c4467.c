
/* ==== FUN_004c4467 @ 004c4467 ==== 
 * signature: undefined __stdcall FUN_004c4467(byte * param_1, byte * param_2, short param_3)
 * body: 004c4467-004c4488
 */

void FUN_004c4467(byte *param_1,byte *param_2,short param_3)

{
  byte bVar1;
  
  while (param_3 = param_3 + -1, -1 < param_3) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = ~bVar1;
    param_1 = param_1 + 1;
  }
  return;
}



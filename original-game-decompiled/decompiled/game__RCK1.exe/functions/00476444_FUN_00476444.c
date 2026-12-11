
/* ==== FUN_00476444 @ 00476444 ==== 
 * signature: undefined __stdcall FUN_00476444(void)
 * body: 00476444-004764d4
 */

void FUN_00476444(void)

{
  int *piVar1;
  undefined8 local_14;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  if (*piVar1 == 4) {
    local_c = *piVar1;
    local_8 = piVar1[1];
    if (local_8 < 0) {
      local_8 = -local_8;
    }
  }
  else if (*piVar1 == 9) {
    local_14 = **(double **)piVar1[1];
    if (local_14 < 0.0) {
      local_14 = -local_14;
    }
    FUN_00482e4f((undefined4)local_14,local_14._4_4_,&local_c);
  }
  else {
    local_c = 4;
    local_8 = 0;
  }
  FUN_00483e1a(&local_c);
  return;
}




/* ==== FUN_004a3158 @ 004a3158 ==== 
 * signature: uint __stdcall FUN_004a3158(int * param_1, short param_2)
 * body: 004a3158-004a3190
 */

uint FUN_004a3158(int *param_1,short param_2)

{
  uint uVar1;
  
  if ((*(short *)(*param_1 + 4) == 0) &&
     (*(short *)(**(int **)(**(int **)(*param_1 + 0x16) + 0x2a) + 6) == param_2)) {
    uVar1 = (param_2 == 1) - 1 & (uint)param_1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



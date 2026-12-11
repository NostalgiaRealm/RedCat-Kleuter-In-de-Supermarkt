
/* ==== FUN_004dc3e8 @ 004dc3e8 ==== 
 * signature: undefined __stdcall FUN_004dc3e8(int * param_1)
 * body: 004dc3e8-004dc44f
 */

void FUN_004dc3e8(int *param_1)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0040d016((short *)(*param_1 + 2),&local_14);
  local_14 = local_14 >> (DAT_00537d80 & 0x1f);
  local_10 = local_10 >> (DAT_00537d84 & 0x1f);
  local_c = local_c + DAT_00537d74 + -1 >> (DAT_00537d80 & 0x1f);
  local_8 = local_8 + DAT_00537d74 + -1 >> (DAT_00537d84 & 0x1f);
  FUN_004d8ba8(param_1,(short)local_14,(short)local_10,(short)local_c,(short)local_8);
  return;
}



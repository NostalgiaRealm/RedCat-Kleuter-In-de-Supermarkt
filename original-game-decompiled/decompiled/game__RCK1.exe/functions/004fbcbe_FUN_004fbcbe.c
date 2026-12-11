
/* ==== FUN_004fbcbe @ 004fbcbe ==== 
 * signature: undefined __stdcall FUN_004fbcbe(undefined4 * param_1, int * param_2)
 * body: 004fbcbe-004fbcf6
 */

void FUN_004fbcbe(undefined4 *param_1,int *param_2)

{
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  local_c = (short)*param_1;
  sStack_a = (short)((uint)*param_1 >> 0x10);
  local_8 = (short)param_1[1];
  sStack_6 = (short)((uint)param_1[1] >> 0x10);
  _local_c = CONCAT22(sStack_a + 1,local_c + 0x10);
  _local_8 = CONCAT22(sStack_6 + -1,local_8 + -0x10);
  FUN_004d8b5d(param_2,&local_c);
  return;
}



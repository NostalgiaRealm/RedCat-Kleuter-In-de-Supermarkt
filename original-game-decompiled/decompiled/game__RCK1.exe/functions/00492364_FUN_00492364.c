
/* ==== FUN_00492364 @ 00492364 ==== 
 * signature: uint * __stdcall FUN_00492364(int * param_1, int param_2)
 * body: 00492364-00492398
 */

uint * FUN_00492364(int *param_1,int param_2)

{
  int local_c;
  uint *local_8;
  
  FUN_004793d4(param_1,param_2 + -1,&local_c);
  if (local_c != 6) {
    FUN_004834fe(local_c,local_8);
    local_8 = (uint *)0x0;
  }
  return local_8;
}



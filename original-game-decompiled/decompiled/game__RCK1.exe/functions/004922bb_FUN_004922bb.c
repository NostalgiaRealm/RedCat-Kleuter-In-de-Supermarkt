
/* ==== FUN_004922bb @ 004922bb ==== 
 * signature: undefined __stdcall FUN_004922bb(int * param_1, int param_2, undefined1 * param_3)
 * body: 004922bb-00492308
 */

void FUN_004922bb(int *param_1,int param_2,undefined1 *param_3)

{
  int local_c;
  uint *local_8;
  
  FUN_004793d4(param_1,param_2 + -1,&local_c);
  FUN_004758ad(&local_c);
  if (local_c == 1) {
    FUN_004830b6(local_8,param_3);
  }
  else {
    FUN_004b9cee(&DAT_0052a66c,param_3);
  }
  FUN_004834fe(local_c,local_8);
  return;
}



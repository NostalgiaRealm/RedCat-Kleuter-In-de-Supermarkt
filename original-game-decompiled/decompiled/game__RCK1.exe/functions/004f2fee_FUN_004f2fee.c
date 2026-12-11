
/* ==== FUN_004f2fee @ 004f2fee ==== 
 * signature: undefined __stdcall FUN_004f2fee(int * param_1, undefined2 param_2, undefined1 param_3, undefined2 param_4, undefined4 param_5, undefined2 param_6, short param_7, short param_8, undefined2 * param_9)
 * body: 004f2fee-004f3077
 */

void FUN_004f2fee(int *param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
                 undefined4 param_5,undefined2 param_6,short param_7,short param_8,
                 undefined2 *param_9)

{
  short local_c;
  short local_a;
  short local_6;
  
  *param_9 = 0;
  param_9[3] = param_2;
  param_9[5] = param_4;
  *(undefined1 *)(param_9 + 4) = param_3;
  *(undefined4 *)(param_9 + 6) = param_5;
  param_9[8] = param_6;
  if ((param_7 == -1) || (param_8 == -1)) {
    FUN_004f23ca(param_1,1,(undefined1 *)param_9);
    FUN_004d9d0e(&local_c);
    param_8 = local_6 + local_c;
    FUN_004f23ca(param_1,0,(undefined1 *)param_9);
    param_7 = local_a + local_6 + local_c + 1;
  }
  param_9[1] = param_7;
  param_9[2] = param_8;
  return;
}



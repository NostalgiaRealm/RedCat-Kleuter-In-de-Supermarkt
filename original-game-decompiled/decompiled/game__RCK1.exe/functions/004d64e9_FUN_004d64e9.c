
/* ==== FUN_004d64e9 @ 004d64e9 ==== 
 * signature: undefined __stdcall FUN_004d64e9(undefined4 param_1, undefined4 * param_2)
 * body: 004d64e9-004d6531
 */

void FUN_004d64e9(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined2 local_8 [2];
  
  local_c = *param_2;
  local_8[0] = *(undefined2 *)(param_2 + 1);
  FUN_004d625e(param_1,6);
  FUN_004d63bb(2,&local_c);
  FUN_004d63bb(2,(void *)((int)&local_c + 2));
  FUN_004d63bb(2,local_8);
  FUN_004d62ef();
  return;
}



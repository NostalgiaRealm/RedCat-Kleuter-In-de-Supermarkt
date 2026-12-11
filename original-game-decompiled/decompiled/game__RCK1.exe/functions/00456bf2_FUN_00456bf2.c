
/* ==== FUN_00456bf2 @ 00456bf2 ==== 
 * signature: uint __stdcall FUN_00456bf2(undefined2 param_1, int * param_2)
 * body: 00456bf2-00456c14
 */

uint FUN_00456bf2(undefined2 param_1,int *param_2)

{
  *param_2 = 0;
  FUN_0048d257(param_1,param_2);
  return -(uint)(*param_2 == 0) & 0x80040002;
}



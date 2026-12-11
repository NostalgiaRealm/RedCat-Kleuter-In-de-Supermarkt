
/* ==== FUN_00456c38 @ 00456c38 ==== 
 * signature: uint __stdcall FUN_00456c38(undefined2 param_1, int * param_2)
 * body: 00456c38-00456c5a
 */

uint FUN_00456c38(undefined2 param_1,int *param_2)

{
  *param_2 = 0;
  FUN_0048d586(param_1,param_2);
  return -(uint)(*param_2 == 0) & 0x80040001;
}



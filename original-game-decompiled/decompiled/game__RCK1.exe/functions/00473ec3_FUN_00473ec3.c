
/* ==== FUN_00473ec3 @ 00473ec3 ==== 
 * signature: undefined2 __stdcall FUN_00473ec3(int * param_1)
 * body: 00473ec3-00473ee4
 */

undefined2 FUN_00473ec3(int *param_1)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + 1;
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004262c7(*param_1,&stack0x00000008,1);
  }
  return uVar1;
}



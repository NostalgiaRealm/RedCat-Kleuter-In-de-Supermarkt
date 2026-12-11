
/* ==== FUN_0045dc5f @ 0045dc5f ==== 
 * signature: undefined4 __stdcall FUN_0045dc5f(int * param_1, int param_2)
 * body: 0045dc5f-0045dc88
 */

undefined4 FUN_0045dc5f(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_1 == (int *)0x0) || (param_2 < 0)) || (*(int *)(*param_1 + 8) <= param_2)) {
    uVar1 = 0;
  }
  else {
    FUN_004fd4db(param_1,param_2);
    uVar1 = 1;
  }
  return uVar1;
}



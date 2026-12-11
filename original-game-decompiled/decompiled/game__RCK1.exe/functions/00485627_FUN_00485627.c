
/* ==== FUN_00485627 @ 00485627 ==== 
 * signature: undefined4 __stdcall FUN_00485627(undefined4 param_1, int * param_2, int param_3, int * param_4)
 * body: 00485627-00485646
 */

undefined4 FUN_00485627(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80040001;
  }
  else {
    uVar1 = FUN_0044eb51(param_3,param_2,param_4);
  }
  return uVar1;
}



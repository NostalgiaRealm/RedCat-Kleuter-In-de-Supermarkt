
/* ==== FUN_00485569 @ 00485569 ==== 
 * signature: undefined4 __stdcall FUN_00485569(undefined4 param_1, int * param_2, int * param_3)
 * body: 00485569-004855a5
 */

undefined4 FUN_00485569(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  short local_8;
  short local_6;
  
  uVar1 = FUN_00456a56(param_2,(int *)&local_8);
  *param_3 = (int)local_8;
  param_3[1] = (int)local_6;
  if (local_8 == -1) {
    uVar1 = 0x80040001;
  }
  FUN_00484e9b();
  return uVar1;
}



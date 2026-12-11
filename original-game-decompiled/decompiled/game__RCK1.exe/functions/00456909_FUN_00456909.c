
/* ==== FUN_00456909 @ 00456909 ==== 
 * signature: undefined4 __stdcall FUN_00456909(int * param_1, int * param_2)
 * body: 00456909-0045692c
 */

undefined4 FUN_00456909(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    *param_2 = param_1[1];
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004566e2(0x800407dc,param_1);
  }
  return uVar1;
}



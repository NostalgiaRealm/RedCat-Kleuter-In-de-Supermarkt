
/* ==== FUN_0045dbb6 @ 0045dbb6 ==== 
 * signature: undefined4 __stdcall FUN_0045dbb6(int * param_1)
 * body: 0045dbb6-0045dbc9
 */

undefined4 FUN_0045dbb6(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*param_1 + 8);
  }
  return uVar1;
}



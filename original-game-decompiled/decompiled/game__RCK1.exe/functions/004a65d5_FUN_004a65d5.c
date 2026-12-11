
/* ==== FUN_004a65d5 @ 004a65d5 ==== 
 * signature: undefined2 __stdcall FUN_004a65d5(int param_1, undefined2 * param_2)
 * body: 004a65d5-004a65f2
 */

undefined2 FUN_004a65d5(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *param_2;
  }
  else {
    uVar1 = FUN_004a6511((undefined1 *)param_2);
  }
  return uVar1;
}



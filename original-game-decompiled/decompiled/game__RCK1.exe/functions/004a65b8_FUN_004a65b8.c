
/* ==== FUN_004a65b8 @ 004a65b8 ==== 
 * signature: undefined4 __stdcall FUN_004a65b8(int param_1, undefined4 * param_2)
 * body: 004a65b8-004a65d4
 */

undefined4 FUN_004a65b8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *param_2;
  }
  else {
    uVar1 = FUN_004a6535((undefined1 *)param_2);
  }
  return uVar1;
}



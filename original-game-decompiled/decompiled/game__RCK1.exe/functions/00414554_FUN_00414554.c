
/* ==== FUN_00414554 @ 00414554 ==== 
 * signature: undefined4 __stdcall FUN_00414554(int param_1)
 * body: 00414554-0041458b
 */

undefined4 FUN_00414554(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00410420(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    uVar2 = FUN_004431af(param_1);
  }
  else if (uVar1 == 1) {
    uVar2 = FUN_0044260e(param_1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



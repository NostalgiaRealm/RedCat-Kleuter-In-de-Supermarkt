
/* ==== FUN_0040830f @ 0040830f ==== 
 * signature: undefined4 __stdcall FUN_0040830f(int param_1)
 * body: 0040830f-0040832b
 */

undefined4 FUN_0040830f(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0052aa78 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = CONCAT31((int3)((uint)DAT_0052aa78 >> 8),param_1 == DAT_0052aa78);
  }
  return uVar1;
}



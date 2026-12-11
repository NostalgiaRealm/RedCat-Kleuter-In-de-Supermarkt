
/* ==== FUN_004aa06a @ 004aa06a ==== 
 * signature: undefined4 __stdcall FUN_004aa06a(short param_1)
 * body: 004aa06a-004aa092
 */

undefined4 FUN_004aa06a(short param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_0052abb4 <= param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 * 6 + DAT_0052abb8);
  }
  return uVar1;
}



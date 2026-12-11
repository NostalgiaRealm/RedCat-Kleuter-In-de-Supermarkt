
/* ==== FUN_00482d28 @ 00482d28 ==== 
 * signature: undefined2 __stdcall FUN_00482d28(short param_1)
 * body: 00482d28-00482d4c
 */

undefined2 FUN_00482d28(short param_1)

{
  undefined2 uVar1;
  
  if (param_1 < 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 * 0xe + 0x18 + *DAT_00535d32);
  }
  return uVar1;
}



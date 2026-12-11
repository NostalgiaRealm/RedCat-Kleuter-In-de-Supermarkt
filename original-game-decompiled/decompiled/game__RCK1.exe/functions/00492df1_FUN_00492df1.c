
/* ==== FUN_00492df1 @ 00492df1 ==== 
 * signature: uint __stdcall FUN_00492df1(undefined4 * param_1)
 * body: 00492df1-00492e15
 */

uint FUN_00492df1(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00417896(*param_1);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = -(uint)(*(char *)(uVar1 + 0xe) == '\n') & uVar1;
  }
  return uVar1;
}



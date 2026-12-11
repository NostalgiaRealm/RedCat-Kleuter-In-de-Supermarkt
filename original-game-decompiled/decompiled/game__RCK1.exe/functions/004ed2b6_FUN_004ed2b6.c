
/* ==== FUN_004ed2b6 @ 004ed2b6 ==== 
 * signature: undefined4 __stdcall FUN_004ed2b6(undefined4 * param_1)
 * body: 004ed2b6-004ed2ce
 */

undefined4 FUN_004ed2b6(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_1 != (undefined4 *)0x0) && (*(int *)*param_1 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



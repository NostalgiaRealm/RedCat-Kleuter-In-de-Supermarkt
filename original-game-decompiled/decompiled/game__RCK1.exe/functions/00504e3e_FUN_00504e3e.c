
/* ==== FUN_00504e3e @ 00504e3e ==== 
 * signature: undefined4 * __stdcall FUN_00504e3e(uint param_1)
 * body: 00504e3e-00504e63
 */

undefined4 * FUN_00504e3e(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00504cda(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    _memset((void *)*puVar1,0,param_1);
  }
  return puVar1;
}



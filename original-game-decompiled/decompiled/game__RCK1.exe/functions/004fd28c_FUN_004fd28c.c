
/* ==== FUN_004fd28c @ 004fd28c ==== 
 * signature: undefined4 __stdcall FUN_004fd28c(int * param_1)
 * body: 004fd28c-004fd29a
 */

undefined4 FUN_004fd28c(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  return CONCAT22((short)((uint)piVar1 >> 0x10),*(undefined2 *)(*piVar1 + (int)piVar1));
}



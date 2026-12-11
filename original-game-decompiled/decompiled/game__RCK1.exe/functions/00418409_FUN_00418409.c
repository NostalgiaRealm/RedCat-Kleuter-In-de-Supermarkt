
/* ==== FUN_00418409 @ 00418409 ==== 
 * signature: uint __stdcall FUN_00418409(undefined4 * param_1)
 * body: 00418409-00418422
 */

uint FUN_00418409(undefined4 *param_1)

{
  int *piVar1;
  uint3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if ((*(byte *)(piVar1 + 3) & 4) == 0) {
    FUN_004156aa(piVar1,0);
    piVar1 = (int *)((uint)extraout_var << 8);
  }
  return (uint)piVar1 & 0xffff0000;
}



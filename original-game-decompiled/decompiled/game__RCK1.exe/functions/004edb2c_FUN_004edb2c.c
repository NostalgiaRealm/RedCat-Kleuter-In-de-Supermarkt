
/* ==== FUN_004edb2c @ 004edb2c ==== 
 * signature: undefined __stdcall FUN_004edb2c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004edb2c-004edb44
 */

void FUN_004edb2c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(*param_1 + 0xc) = param_2;
  *(undefined4 *)(*param_1 + 0x10) = param_3;
  return;
}



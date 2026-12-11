
/* ==== FUN_004ed1db @ 004ed1db ==== 
 * signature: undefined4 __stdcall FUN_004ed1db(int * param_1)
 * body: 004ed1db-004ed202
 */

undefined4 FUN_004ed1db(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((param_1 != (int *)0x0) && (0 < *(int *)(*param_1 + 4))) {
    uVar1 = *(undefined4 *)(*param_1 + 0x1c);
    FUN_004edb2c(param_1,uVar1,0);
  }
  return uVar1;
}



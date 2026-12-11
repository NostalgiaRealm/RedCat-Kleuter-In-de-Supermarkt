
/* ==== FUN_004ed176 @ 004ed176 ==== 
 * signature: bool __stdcall FUN_004ed176(uint * param_1)
 * body: 004ed176-004ed1b8
 */

bool FUN_004ed176(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    *(undefined4 *)*param_1 = 0;
    *(undefined4 *)(*param_1 + 4) = 0;
    FUN_004edb2c((int *)param_1,0xffffffff,0xffffffff);
    if (*(int *)(*param_1 + 0x14) != 0) {
      FUN_004ed42e(param_1);
    }
  }
  return param_1 == (uint *)0x0;
}



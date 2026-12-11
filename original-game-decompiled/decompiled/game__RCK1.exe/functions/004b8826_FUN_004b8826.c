
/* ==== FUN_004b8826 @ 004b8826 ==== 
 * signature: undefined1 * __stdcall FUN_004b8826(void * param_1, undefined1 param_2)
 * body: 004b8826-004b8889
 */

undefined1 * FUN_004b8826(void *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  if (DAT_0052b2f0 == 0) {
    FUN_004b9df2(s_Ctrl__0052b2f4,&DAT_005361b0,0x104);
    if (DAT_005361b0 == 0xff) {
      DAT_0052b2f0 = _strlen(&DAT_005361b1);
    }
    else {
      DAT_0052b2f0 = (size_t)DAT_005361b0;
    }
  }
  FUN_004b9db8(&DAT_005361b0,param_1);
  puVar1 = (undefined1 *)((int)param_1 + DAT_0052b2f0);
  *puVar1 = param_2;
  return puVar1 + 1;
}




/* ==== FUN_0043f03d @ 0043f03d ==== 
 * signature: undefined4 __stdcall FUN_0043f03d(undefined2 * param_1)
 * body: 0043f03d-0043f07b
 */

undefined4 FUN_0043f03d(undefined2 *param_1)

{
  short sVar1;
  undefined2 local_8 [2];
  
  sVar1 = (*DAT_00533a8c)(*DAT_00533aa0,local_8);
  if (sVar1 != 0) {
    local_8[0] = *(undefined2 *)((int)DAT_00533aa0 + 0xb5a);
  }
  *param_1 = local_8[0];
  return 1;
}



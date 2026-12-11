
/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: undefined4 __stdcall FUN_10001420(int * param_1, undefined4 * param_2)
 * body: 10001420-10001472
 */

/* WARNING: Removing unreachable block (ram,0x10001451) */

undefined4 FUN_10001420(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  puVar1 = thunk_FUN_10003b10(param_1,0x14,(undefined4 *)thunk_FUN_10001490);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



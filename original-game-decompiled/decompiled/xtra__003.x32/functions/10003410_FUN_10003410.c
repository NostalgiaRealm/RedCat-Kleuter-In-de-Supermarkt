
/* ==== FUN_10003410 @ 10003410 ==== 
 * signature: undefined4 __stdcall FUN_10003410(int * param_1, undefined4 * param_2)
 * body: 10003410-10003463
 */

/* WARNING: Removing unreachable block (ram,0x10003442) */

undefined4 FUN_10003410(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10003480();
  puVar1 = thunk_FUN_10003b10(param_1,0xc,(undefined4 *)thunk_FUN_100034d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



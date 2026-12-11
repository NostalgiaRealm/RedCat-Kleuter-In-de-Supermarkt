
/* ==== FUN_10001a80 @ 10001a80 ==== 
 * signature: undefined4 __stdcall FUN_10001a80(int * param_1, undefined4 * param_2)
 * body: 10001a80-10001ad2
 */

/* WARNING: Removing unreachable block (ram,0x10001ab1) */

undefined4 FUN_10001a80(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  puVar1 = thunk_FUN_10003b10(param_1,0xc,(undefined4 *)thunk_FUN_10001af0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}




/* ==== FUN_100038e0 @ 100038e0 ==== 
 * signature: undefined4 __stdcall FUN_100038e0(int * param_1, undefined4 * param_2)
 * body: 100038e0-10003933
 */

/* WARNING: Removing unreachable block (ram,0x10003912) */

undefined4 FUN_100038e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10003950();
  puVar1 = thunk_FUN_10003b10(param_1,0xc,(undefined4 *)thunk_FUN_100039a0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



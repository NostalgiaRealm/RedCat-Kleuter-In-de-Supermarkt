
/* ==== FUN_1001b121 @ 1001b121 ==== 
 * signature: undefined4 __cdecl FUN_1001b121(undefined4 param_1)
 * body: 1001b121-1001b13b
 */

undefined4 __cdecl FUN_1001b121(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10024c78 != (code *)0x0) {
    iVar1 = (*DAT_10024c78)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



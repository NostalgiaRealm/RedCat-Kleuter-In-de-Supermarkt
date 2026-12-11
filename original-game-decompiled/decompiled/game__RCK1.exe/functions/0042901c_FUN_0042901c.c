
/* ==== FUN_0042901c @ 0042901c ==== 
 * signature: undefined4 __stdcall FUN_0042901c(int param_1, undefined4 * param_2)
 * body: 0042901c-0042903e
 */

undefined4 FUN_0042901c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x14);
    }
    uVar1 = 0;
  }
  return uVar1;
}



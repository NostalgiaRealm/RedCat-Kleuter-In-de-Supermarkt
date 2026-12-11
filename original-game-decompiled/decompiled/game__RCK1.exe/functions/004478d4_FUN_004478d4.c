
/* ==== FUN_004478d4 @ 004478d4 ==== 
 * signature: undefined4 __stdcall FUN_004478d4(int param_1, undefined1 * param_2)
 * body: 004478d4-00447901
 */

undefined4 FUN_004478d4(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  else {
    iVar1 = param_1 + 0xfc0;
  }
  if (*(char *)(iVar1 + 6) == -8) {
    *param_2 = 1;
  }
  else {
    *param_2 = 0;
  }
  return 0;
}




/* ==== FUN_00447c62 @ 00447c62 ==== 
 * signature: undefined4 __stdcall FUN_00447c62(int param_1, undefined1 * param_2)
 * body: 00447c62-00447c91
 */

undefined4 FUN_00447c62(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x90;
  }
  else {
    iVar1 = param_1 + 0x1020;
  }
  if ((*(byte *)(iVar1 + 5) & 4) == 0) {
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
  }
  return 0;
}



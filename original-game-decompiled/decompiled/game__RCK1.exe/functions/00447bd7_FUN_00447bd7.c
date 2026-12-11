
/* ==== FUN_00447bd7 @ 00447bd7 ==== 
 * signature: undefined4 __stdcall FUN_00447bd7(int param_1, undefined4 * param_2)
 * body: 00447bd7-00447c1f
 */

undefined4 FUN_00447bd7(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x90;
  }
  else {
    iVar1 = param_1 + 0x1020;
  }
  if ((*(byte *)(iVar1 + 5) & 0x40) == 0) {
    *param_2 = 0x25d;
  }
  else if ((*(byte *)(iVar1 + 5) & 0x20) == 0) {
    *param_2 = 0x25f;
  }
  else {
    *param_2 = 0x25e;
  }
  return 0;
}



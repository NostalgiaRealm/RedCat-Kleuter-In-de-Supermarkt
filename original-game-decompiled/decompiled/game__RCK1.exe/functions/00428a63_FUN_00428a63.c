
/* ==== FUN_00428a63 @ 00428a63 ==== 
 * signature: int __stdcall FUN_00428a63(int param_1, undefined4 * param_2)
 * body: 00428a63-00428a8c
 */

int FUN_00428a63(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = -0x7ffbffb0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x16);
    if (iVar1 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(param_1 + 0x10);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



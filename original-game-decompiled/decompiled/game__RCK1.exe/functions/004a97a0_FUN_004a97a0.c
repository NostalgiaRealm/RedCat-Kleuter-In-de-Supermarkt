
/* ==== FUN_004a97a0 @ 004a97a0 ==== 
 * signature: undefined4 __stdcall FUN_004a97a0(int param_1, int param_2, undefined4 param_3)
 * body: 004a97a0-004a980c
 */

undefined4 FUN_004a97a0(int param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x12) != -1) {
    return 0x80040051;
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x10) == '\0') {
      return 0x80040055;
    }
  }
  else if (param_2 == 1) {
    if ((*(char *)(param_1 + 0x10) == '\0') || (*(char *)(param_1 + 0x11) == '\0')) {
      return 0x80040055;
    }
  }
  else {
    if (param_2 != 2) {
      return 0x80040052;
    }
    if (*(char *)(param_1 + 0x11) == '\0') {
      return 0x80040055;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0x12) = param_2;
  *(undefined4 *)(param_1 + 0x16) = param_3;
  return 0;
}




/* ==== FUN_004a51e8 @ 004a51e8 ==== 
 * signature: int __stdcall FUN_004a51e8(int param_1)
 * body: 004a51e8-004a520c
 */

int FUN_004a51e8(int param_1)

{
  if (param_1 < 1) {
    if (param_1 == -4) {
      param_1 = (*(char *)(DAT_0052e5d8 + 0x4a) == '\0') - 1;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}



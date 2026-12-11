
/* ==== FUN_00428ee3 @ 00428ee3 ==== 
 * signature: undefined4 __stdcall FUN_00428ee3(int param_1, int param_2, int param_3)
 * body: 00428ee3-00428f26
 */

undefined4 FUN_00428ee3(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (param_2 == 2) {
      if (param_3 == 0) {
        *(undefined1 *)(param_1 + 0x18) = 1;
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        uVar1 = 0;
      }
      else {
        uVar1 = 0x80040056;
      }
    }
    else {
      uVar1 = 0x80040055;
    }
  }
  else {
    uVar1 = 0x80040051;
  }
  return uVar1;
}



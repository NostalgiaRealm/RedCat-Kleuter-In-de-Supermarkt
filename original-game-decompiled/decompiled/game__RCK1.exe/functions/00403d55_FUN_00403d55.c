
/* ==== FUN_00403d55 @ 00403d55 ==== 
 * signature: undefined __stdcall FUN_00403d55(int * param_1, char param_2)
 * body: 00403d55-00403dc9
 */

void FUN_00403d55(int *param_1,char param_2)

{
  short sVar1;
  
  if ((char)((short *)*param_1)[3] == '\0') {
    sVar1 = *(short *)*param_1;
    if (sVar1 == 0) {
      if (DAT_00528aec != 0) {
        FUN_0043f4db(0);
      }
      if (param_2 != '\0') {
        FUN_0044460e(param_1,1,0);
      }
      FUN_0044521b(param_1);
    }
    else if (sVar1 == 1) {
      if (DAT_00528aec != 0) {
        FUN_0043f4db(0);
      }
      if (param_2 != '\0') {
        FUN_00442799(param_1,1,0);
      }
      FUN_00442df9(param_1);
    }
    *(undefined1 *)(*param_1 + 6) = 1;
  }
  return;
}



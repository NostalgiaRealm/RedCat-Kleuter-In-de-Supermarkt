
/* ==== FUN_004c20e7 @ 004c20e7 ==== 
 * signature: ushort __stdcall FUN_004c20e7(int * param_1)
 * body: 004c20e7-004c2110
 */

ushort FUN_004c20e7(int *param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (DAT_0052b4b8 != 0) {
    do {
      if (*param_1 == 0) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 2;
    } while (uVar1 < DAT_0052b4b8);
  }
  return 0xffff;
}



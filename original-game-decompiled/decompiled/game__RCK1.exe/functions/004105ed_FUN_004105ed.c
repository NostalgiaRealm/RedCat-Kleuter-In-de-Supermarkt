
/* ==== FUN_004105ed @ 004105ed ==== 
 * signature: undefined4 __stdcall FUN_004105ed(int param_1)
 * body: 004105ed-00410617
 */

undefined4 FUN_004105ed(int param_1)

{
  ushort uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0;
    do {
      if ((&DAT_00538490)[uVar1] == param_1) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x28);
  }
  return 0;
}




/* ==== FUN_004a95e3 @ 004a95e3 ==== 
 * signature: undefined4 __stdcall FUN_004a95e3(HGLOBAL param_1)
 * body: 004a95e3-004a9611
 */

undefined4 FUN_004a95e3(HGLOBAL param_1)

{
  SIZE_T SVar1;
  
  if (param_1 != (HGLOBAL)0x0) {
    SVar1 = GlobalSize(param_1);
    DAT_0052ab70 = DAT_0052ab70 - SVar1;
    DAT_0052ab8c = DAT_0052ab8c - ((short)(SVar1 >> 0x10) + 1);
    GlobalFree(param_1);
  }
  return 0;
}



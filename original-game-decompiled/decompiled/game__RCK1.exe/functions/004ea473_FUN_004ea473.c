
/* ==== FUN_004ea473 @ 004ea473 ==== 
 * signature: byte * __stdcall FUN_004ea473(byte * param_1, int param_2, byte * param_3)
 * body: 004ea473-004ea4b8
 */

byte * FUN_004ea473(byte *param_1,int param_2,byte *param_3)

{
  int iVar1;
  
  if (DAT_005371d8 == '\0') {
    param_1 = param_1 + param_2;
    if ((int)param_3 <= (int)param_1) {
LAB_004ea4b1:
      param_1 = param_3;
    }
  }
  else {
    iVar1 = 1;
    if (0 < param_2) {
      do {
        param_1 = param_1 + (byte)(&DAT_00533598)[*param_1];
        if ((int)param_3 <= (int)param_1) goto LAB_004ea4b1;
        iVar1 = iVar1 + 1;
      } while (iVar1 <= param_2);
    }
  }
  return param_1;
}



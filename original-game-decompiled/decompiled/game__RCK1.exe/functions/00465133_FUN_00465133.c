
/* ==== FUN_00465133 @ 00465133 ==== 
 * signature: undefined __stdcall FUN_00465133(byte * param_1, short * param_2)
 * body: 00465133-00465161
 */

void FUN_00465133(byte *param_1,short *param_2)

{
  short sVar1;
  
  if (param_1 != (byte *)0x0) {
    sVar1 = FUN_004d1705(DAT_0052bca8,param_1);
    *param_2 = sVar1;
    if (sVar1 != -1) {
      return;
    }
  }
  *param_2 = 0;
  return;
}



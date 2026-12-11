
/* ==== FUN_00435a4e @ 00435a4e ==== 
 * signature: undefined __stdcall FUN_00435a4e(byte * param_1, byte param_2, char param_3)
 * body: 00435a4e-00435a78
 */

void FUN_00435a4e(byte *param_1,byte param_2,char param_3)

{
  byte bVar1;
  
  if (param_3 == '\0') {
    bVar1 = *param_1 & ~(byte)(1 << (param_2 & 0x1f));
  }
  else {
    bVar1 = *param_1 | (byte)(1 << (param_2 & 0x1f));
  }
  *param_1 = bVar1;
  return;
}




/* ==== FUN_00467bfa @ 00467bfa ==== 
 * signature: short __stdcall FUN_00467bfa(byte param_1, short * param_2)
 * body: 00467bfa-00467c5d
 */

short FUN_00467bfa(byte param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  
  *param_2 = -1;
  if ((param_1 < 0x61) || (0x7a < param_1)) {
    if (param_1 < 0x41) {
      return -1;
    }
    if (0x5a < param_1) {
      return -1;
    }
    sVar2 = param_1 - 0x41;
  }
  else {
    sVar2 = param_1 - 0x61;
  }
  *param_2 = sVar2;
  sVar1 = 0;
  if (-1 < DAT_00538300) {
    do {
      if ((char)(&DAT_00535418)[sVar1] == sVar2) {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= DAT_00538300);
  }
  return -1;
}



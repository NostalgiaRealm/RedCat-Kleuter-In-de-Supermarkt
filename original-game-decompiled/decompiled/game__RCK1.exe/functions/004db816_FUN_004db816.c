
/* ==== FUN_004db816 @ 004db816 ==== 
 * signature: short __stdcall FUN_004db816(uint param_1)
 * body: 004db816-004db887
 */

short FUN_004db816(uint param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (*(uint *)((int)&DAT_005268a0 + sVar1 * 10) == param_1) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  sVar1 = 0;
  do {
    if ((*(uint *)((int)&DAT_005268a0 + sVar1 * 10) & 0x1e0) == (param_1 & 0x1e0)) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  sVar1 = 0;
  do {
    if ((*(uint *)((int)&DAT_005268a0 + sVar1 * 10) & 0x1c0) == (param_1 & 0x1c0)) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  return -1;
}



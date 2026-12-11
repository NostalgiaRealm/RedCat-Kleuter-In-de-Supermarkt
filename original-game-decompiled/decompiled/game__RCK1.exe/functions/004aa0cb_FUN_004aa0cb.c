
/* ==== FUN_004aa0cb @ 004aa0cb ==== 
 * signature: uint __stdcall FUN_004aa0cb(uint param_1)
 * body: 004aa0cb-004aa111
 */

uint FUN_004aa0cb(uint param_1)

{
  uint in_EAX;
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_0052abb4) {
    do {
      if (*(uint *)(sVar1 * 6 + DAT_0052abb8) == param_1) {
        return CONCAT22((short)((uint)(sVar1 * 6) >> 0x10),
                        *(undefined2 *)(sVar1 * 6 + 4 + DAT_0052abb8));
      }
      sVar1 = sVar1 + 1;
      in_EAX = param_1;
    } while (sVar1 < DAT_0052abb4);
  }
  return in_EAX & 0xffff0000;
}



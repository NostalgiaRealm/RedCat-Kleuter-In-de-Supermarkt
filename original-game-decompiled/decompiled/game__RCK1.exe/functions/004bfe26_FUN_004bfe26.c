
/* ==== FUN_004bfe26 @ 004bfe26 ==== 
 * signature: undefined __stdcall FUN_004bfe26(void)
 * body: 004bfe26-004bff06
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bfe26(void)

{
  if ((char)(DAT_00532c44 >> 0x18) == '\x01') {
    if ((DAT_00532c44 & 1) == 0) {
      if (DAT_0052f6c9 == '\0') {
        FUN_0043599c(0);
        FUN_004ec073('\0');
        DAT_00532c3c = 1;
        if (DAT_0052f736 != 0) {
          FUN_004ec5fe();
        }
        FUN_004ec591(0);
      }
      else {
        DAT_00532b1c = DAT_00532b42;
        FUN_004dff5b(0x52df96);
      }
      DAT_0052f738 = 1;
    }
    else {
      if (DAT_0052f6c9 == '\0') {
        DAT_00532c3c = 0;
        FUN_004b98ff(_DAT_00532ae2);
        FUN_004e006e(DAT_00532b4e);
        FUN_0043429f(&DAT_00532b3a);
        FUN_00500261((short *)&DAT_00532b3a);
        FUN_004359ed();
        FUN_004ec591(1);
        FUN_004ec073('\x01');
      }
      else {
        FUN_00435948();
      }
      DAT_0052f738 = 0;
    }
    if (DAT_0052f704 == '\0') {
      FUN_004e0224();
      DAT_0052f704 = '\x01';
    }
  }
  return;
}



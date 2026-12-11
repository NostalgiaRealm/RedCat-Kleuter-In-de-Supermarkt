
/* ==== FUN_004f6716 @ 004f6716 ==== 
 * signature: undefined4 __stdcall FUN_004f6716(void)
 * body: 004f6716-004f6757
 */

uint FUN_004f6716(void)

{
  uint uVar1;
  
  DAT_0053735c = '\0';
  uVar1 = FUN_0042f0d7();
  if (DAT_0053735c == '\0') {
    FUN_004f89da('\0');
    FUN_004f659b();
    uVar1 = FUN_004f6663();
    if ((DAT_0053735c == '\0') &&
       (uVar1 = CONCAT31((int3)((uint)DAT_0052e5d8 >> 8),1), *(char *)(DAT_0052e5d8 + 0x9db) == '\0'
       )) {
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



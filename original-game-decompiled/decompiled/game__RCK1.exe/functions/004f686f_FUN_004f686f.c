
/* ==== FUN_004f686f @ 004f686f ==== 
 * signature: undefined __stdcall FUN_004f686f(void)
 * body: 004f686f-004f68cf
 */

void FUN_004f686f(void)

{
  int iVar1;
  
  if (DAT_0052f736 != 0) {
    FUN_004ec5fe();
  }
  if (DAT_00532b38 != '\0') {
    FUN_004f6806();
  }
  if ((*(char *)(DAT_0052f752 + 0x5f31) == '\0') && (*(char *)(DAT_0052f752 + 0x5f12) != '\0')) {
    FUN_00407f54();
  }
  if ((*(byte *)(DAT_0052f752 + 0x5f20) & 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004be930(DAT_0052f752);
  }
  if (iVar1 != 0) {
    FUN_004be959(DAT_0052f752);
  }
  return;
}



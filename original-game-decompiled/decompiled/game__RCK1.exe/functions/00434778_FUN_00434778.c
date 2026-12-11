
/* ==== FUN_00434778 @ 00434778 ==== 
 * signature: undefined __stdcall FUN_00434778(void)
 * body: 00434778-00434834
 */

void FUN_00434778(void)

{
  undefined4 uVar1;
  
  if ((*(byte *)(DAT_0052f752 + 0x546a) & 0x10) != 0) {
    uVar1 = FUN_004ebfe2(1);
    if ((char)uVar1 != '\0') {
      FUN_004ec005(1);
      DAT_0052f72f = '\x01';
    }
  }
  if ((*(byte *)(DAT_0052f752 + 0x546a) & 8) != 0) {
    uVar1 = FUN_004ebfe2(2);
    if ((char)uVar1 != '\0') {
      FUN_004ec005(2);
      DAT_0052f72e = '\x01';
    }
  }
  if ((((DAT_0052f72f != '\0') && ((*(byte *)(DAT_0052f752 + 0x546a) & 0x10) == 0)) &&
      (*(char *)(DAT_0052f752 + 0x5f33) == '\0')) && (DAT_0052f72a != '\0')) {
    DAT_0052f72f = '\0';
    FUN_00420139(DAT_0052f752,'\0',1);
  }
  if (((DAT_0052f72e != '\0') && ((*(byte *)(DAT_0052f752 + 0x546a) & 8) == 0)) &&
     ((*(char *)(DAT_0052f752 + 0x5f33) == '\0' && (DAT_0052f72a != '\0')))) {
    DAT_0052f72e = '\0';
    FUN_00420139(DAT_0052f752,'\0',2);
  }
  return;
}



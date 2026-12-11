
/* ==== FUN_004ec073 @ 004ec073 ==== 
 * signature: undefined __stdcall FUN_004ec073(char param_1)
 * body: 004ec073-004ec0da
 */

void FUN_004ec073(char param_1)

{
  DAT_0052f72a = param_1;
  if (param_1 == '\0') {
    FUN_004ec04b();
    FUN_004ebd1b(0);
  }
  else if (*(char *)(DAT_0052f752 + 0x5f31) != '\0') {
    FUN_00420139(DAT_0052f752,'\0',1);
    FUN_00420139(DAT_0052f752,'\0',2);
  }
  FUN_00403214(DAT_0052f752);
  FUN_004327ff(0x14,(uint)(param_1 != '\0'),DAT_0052f752);
  return;
}



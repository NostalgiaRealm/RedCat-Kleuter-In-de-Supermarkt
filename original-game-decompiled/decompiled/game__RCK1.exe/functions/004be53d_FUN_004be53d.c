
/* ==== FUN_004be53d @ 004be53d ==== 
 * signature: undefined __stdcall FUN_004be53d(char param_1)
 * body: 004be53d-004be5e0
 */

void FUN_004be53d(char param_1)

{
  if (DAT_0052e5d8 == &DAT_0052f76e) {
    FUN_004597c3(1,5,0);
  }
  if (DAT_0052f72a != '\0') {
    if (param_1 == '\0') {
      FUN_004ec04b();
    }
    else {
      FUN_004ec631(*(short *)(DAT_0052e5d8 + 0x9fc));
    }
    if (DAT_0052f736 != 0) {
      FUN_004ec5fe();
    }
  }
  FUN_004032a3(DAT_0052f752);
  FUN_004a2eff((-(uint)(DAT_0052e5d8 == &DAT_0052f76e) & 0xfffffffa) + 7);
  *(undefined1 *)(DAT_0052f752 + 0x5f31) = 0;
  *(undefined1 *)(DAT_0052f752 + 0x5f2e) = 0;
  DAT_0052e5dc = 0;
  *(byte *)(DAT_0052f752 + 0x5f20) = *(byte *)(DAT_0052f752 + 0x5f20) & 0x9f;
  return;
}



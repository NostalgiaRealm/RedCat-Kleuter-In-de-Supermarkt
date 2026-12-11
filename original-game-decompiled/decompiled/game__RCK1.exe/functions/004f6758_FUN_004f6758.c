
/* ==== FUN_004f6758 @ 004f6758 ==== 
 * signature: undefined __stdcall FUN_004f6758(void)
 * body: 004f6758-004f6805
 */

void FUN_004f6758(void)

{
  if (*(char *)(DAT_0052e5d8 + 0x9e3) == '\0') {
    *(char *)(DAT_0052e5d8 + 0x9e3) = '\x01';
    *(undefined1 *)(DAT_0052e5d8 + 0x9e4) = 1;
    if (DAT_0053735c == '\0') {
      FUN_004f5891(0xd);
    }
    *(undefined1 *)(DAT_0052e5d8 + 0x9e3) = 0;
    FUN_004f9b57(DAT_0052f752,0);
    if (DAT_0053735c == '\0') {
      FUN_0043282c(0x2d,*(int *)(DAT_0052f752 + 0x54ba),*(int *)(DAT_0052f752 + 0x54be),
                   *(int *)(DAT_0052f752 + 0x54c2),*(int *)(DAT_0052f752 + 0x54c6),0x532c42,
                   DAT_0052f752);
    }
    FUN_004398e0(DAT_0052f752);
    if (DAT_0053735c == '\0') {
      FUN_0049cdf5(-1,0);
    }
    else {
      FUN_004359ed();
    }
  }
  FUN_004f89da('\x01');
  return;
}



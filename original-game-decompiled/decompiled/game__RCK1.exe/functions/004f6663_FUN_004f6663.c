
/* ==== FUN_004f6663 @ 004f6663 ==== 
 * signature: undefined __stdcall FUN_004f6663(void)
 * body: 004f6663-004f6715
 */

void FUN_004f6663(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = DAT_0052f6da;
  cVar1 = DAT_0052f6d8;
  if (DAT_0052c27c != '\0') {
    DAT_0052f6d8 = '\0';
    FUN_0043282c(0x2c,*(int *)(DAT_0052f752 + 0x54ba),*(int *)(DAT_0052f752 + 0x54be),
                 *(int *)(DAT_0052f752 + 0x54c2),*(int *)(DAT_0052f752 + 0x54c6),0x532c42,
                 DAT_0052f752);
    if (DAT_0052f6da == iVar2) {
      FUN_00434835(DAT_0052f752,'\x01');
      if (DAT_0052f6da == iVar2) {
        FUN_004f4bd6();
        if (DAT_0052f6da == iVar2) {
          *(undefined1 *)(DAT_0052e5d8 + 0x9e5) = 1;
          FUN_004f62f5(6,'\x01');
          *(undefined1 *)(DAT_0052e5d8 + 0x9e5) = 0;
          if (DAT_0052f6da == iVar2) {
            FUN_004f5891(0xc);
            if ((DAT_0052f6da == iVar2) && (cVar1 == '\0')) {
              FUN_004f80fd();
            }
          }
        }
      }
    }
  }
  return;
}



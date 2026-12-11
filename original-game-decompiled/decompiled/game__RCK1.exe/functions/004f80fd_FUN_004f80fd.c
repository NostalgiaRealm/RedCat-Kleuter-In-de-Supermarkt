
/* ==== FUN_004f80fd @ 004f80fd ==== 
 * signature: undefined __stdcall FUN_004f80fd(void)
 * body: 004f80fd-004f814b
 */

void FUN_004f80fd(void)

{
  short sVar1;
  
  sVar1 = *(short *)(DAT_0052e5d8 + 0x9fe);
  if (sVar1 < 2) {
    *(short *)(DAT_0052e5d8 + 0x9fe) = sVar1 + 1;
    if (*(char *)(DAT_0052e5d8 + 0x4f) != '\0') {
      FUN_004f5891(0xe);
    }
    FUN_004f62f5(0xf,'\x01');
    *(undefined1 *)(DAT_0052e5d8 + 0xa00) = 1;
    *(short *)(DAT_0052e5d8 + 0x9fe) = *(short *)(DAT_0052e5d8 + 0x9fe) + -1;
  }
  return;
}



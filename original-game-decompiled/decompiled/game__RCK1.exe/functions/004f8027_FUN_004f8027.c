
/* ==== FUN_004f8027 @ 004f8027 ==== 
 * signature: undefined4 __stdcall FUN_004f8027(void)
 * body: 004f8027-004f80fc
 */

uint FUN_004f8027(void)

{
  undefined4 in_EAX;
  uint uVar1;
  short sVar2;
  
  sVar2 = *(short *)(DAT_0052e5d8 + 0x8a);
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar2);
  if (*(short *)(DAT_0052f752 + 0x5f1a) == sVar2) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    if (sVar2 == -1) {
      *(short *)(DAT_0052e5d8 + 0x8a) = -2;
    }
    else {
      *(undefined1 *)(DAT_0052e5d8 + 0x9d3) = 1;
      *(undefined1 *)(DAT_0052e5d8 + 0x9d5) = 0;
      *(undefined1 *)(DAT_0052e5d8 + 0xa02) = 1;
      if (DAT_0052f6d8 == '\0') {
        *(undefined1 *)(DAT_0052e5d8 + 0xa00) = 2;
        FUN_004f62f5(0x10,'\x01');
      }
      *(undefined1 *)(DAT_0052e5d8 + 0xa02) = 0;
      if (*(short *)(DAT_0052e5d8 + 0x8a) == *(short *)(DAT_0052f752 + 0x5f1a)) {
        return DAT_0052e5d8 & 0xffffff00;
      }
      uVar1 = DAT_0052e5d8;
      if (*(char *)(DAT_0052e5d8 + 0x9d5) == '\0') {
        if (*(char *)(DAT_0052f752 + 0x5f33) == '\0') {
          sVar2 = *(short *)(DAT_0052f752 + 0x5f1a) + 1;
        }
        else {
          sVar2 = 1;
        }
        uVar1 = FUN_004397f7(DAT_0052f752,sVar2);
      }
    }
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1;
}



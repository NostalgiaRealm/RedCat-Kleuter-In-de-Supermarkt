
/* ==== FUN_00496822 @ 00496822 ==== 
 * signature: undefined __stdcall FUN_00496822(short param_1, int param_2)
 * body: 00496822-004969ca
 */

void FUN_00496822(short param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_1 == 0)) {
    param_1 = 1;
  }
  cVar1 = *(char *)(DAT_0052f752 + 0x5f2b);
  if (cVar1 != '\0') {
    if ((*(short *)(DAT_0052f752 + 0x5f1a) == param_1) && (param_2 == 0)) {
      return;
    }
    FUN_004951d2();
  }
  if (param_2 == 0) {
    FUN_004397f7(DAT_0052f752,param_1);
  }
  else {
    DAT_0052f6d8 = '\x01';
  }
  if (DAT_0052f738 != '\0') {
    DAT_0052f70b = '\x01';
  }
  if (((DAT_0052f70b != '\0') || (DAT_0052e5d8 != &DAT_0052f76e)) &&
     (*(char *)(DAT_0052f752 + 0x5f31) == '\0')) {
    FUN_004be36d('\0');
  }
  FUN_0043bf67(param_1,'\0','\0');
  if (param_2 == 0) {
    FUN_004327ff(0x10,0x532c42,DAT_0052f752);
    FUN_0044f03e(7,(uint *)(int)*(short *)(DAT_0052e5d8 + 0x9fc));
    FUN_004f4bd6();
  }
  else {
    FUN_004be320(DAT_0052f752 + 0x1f38);
  }
  FUN_0040aca1((undefined4 *)(DAT_0052e5d8 + 0x1c),param_1);
  DAT_0052e5d8[0x9d5] = 1;
  FUN_004f6443('\0');
  if (*(char *)(DAT_0052f752 + 0x5f34) != '\0') {
    FUN_004f7d34(DAT_0052f752);
  }
  *(undefined1 *)(DAT_0052f752 + 0x5f2e) = 1;
  *(byte *)(DAT_0052f752 + 0x5f20) = *(byte *)(DAT_0052f752 + 0x5f20) & 0x9f;
  iVar2 = DAT_0052f6da;
  if (DAT_0052f6d8 != '\0') {
    iVar2 = DAT_0052f6da + 1;
  }
  FUN_004f9913(0);
  *(undefined2 *)(DAT_0052e5d8 + 0x8a) = 0xfffe;
  *(undefined4 *)(DAT_0052e5d8 + 0x8e) = 0;
  *(undefined2 *)(DAT_0052e5d8 + 0x8c) = 0;
  DAT_0052e5d8[0x9d3] = 0;
  *(undefined1 *)(DAT_0052f752 + 0x5f33) = 0;
  if (DAT_0052f6da == iVar2) {
    if (cVar1 == '\0') {
      FUN_004f80fd();
    }
    else {
      FUN_00494dbd();
    }
  }
  return;
}



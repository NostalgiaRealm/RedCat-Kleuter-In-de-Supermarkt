
/* ==== FUN_00495afa @ 00495afa ==== 
 * signature: undefined __stdcall FUN_00495afa(int param_1)
 * body: 00495afa-00495b4c
 */

void FUN_00495afa(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00495951();
  *(undefined1 *)(iVar1 + 6) = 0xf6;
  *(short *)(iVar1 + 4) = (short)param_1;
  if ((*(char *)(DAT_0052f752 + 0x5f2b) == '\0') && ((*(byte *)(DAT_0052f752 + 0x5f21) & 1) != 0)) {
    *(undefined1 *)(DAT_0052f752 + 0xfc6) = *(undefined1 *)(iVar1 + 6);
  }
  if (param_1 == 0) {
    *(byte *)(DAT_0052f752 + 0x2ef8) = *(byte *)(DAT_0052f752 + 0x2ef8) & 0xfd;
  }
  else {
    *(byte *)(DAT_0052f752 + 0x2ef8) = *(byte *)(DAT_0052f752 + 0x2ef8) | 2;
  }
  return;
}




/* ==== FUN_004972fe @ 004972fe ==== 
 * signature: undefined __stdcall FUN_004972fe(char param_1)
 * body: 004972fe-0049731c
 */

void FUN_004972fe(char param_1)

{
  if (param_1 == '\0') {
    FUN_00495dec();
  }
  else {
    *(byte *)(DAT_0052f752 + 0x5f20) = *(byte *)(DAT_0052f752 + 0x5f20) | 1;
  }
  return;
}



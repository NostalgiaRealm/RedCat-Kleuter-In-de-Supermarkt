
/* ==== FUN_004a4894 @ 004a4894 ==== 
 * signature: undefined __stdcall FUN_004a4894(uint param_1)
 * body: 004a4894-004a48ce
 */

void FUN_004a4894(uint param_1)

{
  if (DAT_0052aa64 == '\0') {
    FUN_004be5e1();
    DAT_0052aa68 = 0;
    if ((param_1 & 0x10000000) != 0) {
      DAT_00536644 = 1;
    }
    if ((param_1 & 0x20000000) == 0) {
      FUN_00429074(0);
    }
  }
  else {
    FUN_004a6351();
  }
  return;
}



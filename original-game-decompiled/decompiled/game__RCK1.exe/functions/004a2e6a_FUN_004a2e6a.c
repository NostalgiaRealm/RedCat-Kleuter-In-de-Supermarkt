
/* ==== FUN_004a2e6a @ 004a2e6a ==== 
 * signature: undefined __stdcall FUN_004a2e6a(int param_1)
 * body: 004a2e6a-004a2efe
 */

void FUN_004a2e6a(int param_1)

{
  if ((param_1 == 2) || (param_1 == 8)) {
    if ((DAT_0052aa28 != '\0') &&
       ((DAT_0052aa34 == '\0' && (*(char *)(DAT_0052f752 + 0x5f31) != '\0')))) {
      FUN_004a2e2e();
    }
    if (param_1 == 2) {
      DAT_0052aa2c = '\x01';
    }
    if (param_1 == 8) {
      DAT_0052aa30 = '\x01';
    }
  }
  else {
    if (param_1 == 3) {
      DAT_0052aa2c = '\0';
    }
    if (param_1 == 9) {
      DAT_0052aa30 = '\0';
    }
    if ((((DAT_0052aa2c == '\0') && (DAT_0052aa30 == '\0')) && (DAT_0052aa28 == '\0')) &&
       (*(char *)(DAT_0052f752 + 0x5f31) != '\0')) {
      FUN_004a2dac();
    }
  }
  return;
}



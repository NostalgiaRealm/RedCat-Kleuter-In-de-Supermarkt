
/* ==== FUN_004a2eff @ 004a2eff ==== 
 * signature: undefined __stdcall FUN_004a2eff(int param_1)
 * body: 004a2eff-004a2f41
 */

void FUN_004a2eff(int param_1)

{
  switch(param_1) {
  case 0:
    FUN_004a2dac();
    break;
  case 2:
  case 3:
  case 8:
  case 9:
    FUN_004a2e6a(param_1);
    break;
  case 4:
    if (DAT_0052aa28 == '\0') {
      FUN_004a2dac();
    }
    break;
  case 5:
    if (DAT_0052aa2c == '\0') {
      return;
    }
  case 1:
    FUN_004a2e2e();
  }
  return;
}



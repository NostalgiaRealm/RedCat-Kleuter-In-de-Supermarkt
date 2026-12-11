
/* ==== FUN_0040502e @ 0040502e ==== 
 * signature: undefined __stdcall FUN_0040502e(int * param_1)
 * body: 0040502e-004050b9
 */

void FUN_0040502e(int *param_1)

{
  short sVar1;
  
  if (param_1[3] == 0) {
    return;
  }
  sVar1 = (short)param_1[6];
  if (sVar1 < 10) {
    if (sVar1 == 9) {
LAB_00405081:
      FUN_00404e9a(param_1);
      return;
    }
    if ((-1 < sVar1) && (sVar1 < 2)) {
      FUN_00404934(param_1);
      return;
    }
  }
  else {
    if (sVar1 == 0xb) goto LAB_00405081;
    if (sVar1 == 0xc) {
      FUN_00404c7a(param_1);
      return;
    }
    if (sVar1 == 0xf) {
      FUN_00404cbf(param_1);
      return;
    }
    if (sVar1 == 0x10) {
      FUN_00404e0f(param_1);
      return;
    }
    if (sVar1 == 0x11) {
      FUN_00404f7f(param_1);
      return;
    }
    if (sVar1 == 0x31) {
      FUN_00404fc2(param_1);
      return;
    }
    if (sVar1 == 0x32) {
      FUN_00405009((int)param_1);
      return;
    }
  }
  FUN_00406dde(param_1);
  return;
}




/* ==== FUN_004a47e2 @ 004a47e2 ==== 
 * signature: undefined __stdcall FUN_004a47e2(uint param_1)
 * body: 004a47e2-004a4893
 */

void FUN_004a47e2(uint param_1)

{
  DAT_0052aa64 = 0;
  DAT_00536644 = 0;
  DAT_00536648 = (param_1 & 0x1000000) == 0;
  *(undefined1 *)(DAT_0052e5d8 + 0x9db) = 0;
  if ((param_1 & 0x20000000) == 0) {
    FUN_00429074(0);
  }
  else {
    FUN_00429074(1);
    FUN_00429086(0);
  }
  if ((param_1 & 0x80000000) != 0) {
    FUN_004a573a();
  }
  FUN_004be36d((param_1 & 0x2000000) == 0);
  if ((DAT_0052f70b == '\0') || ((param_1 & 0x40000000) == 0)) {
    if ((param_1 & 0x10000000) == 0) {
      FUN_0043c955();
    }
  }
  else {
    FUN_004a631c();
    DAT_0052aa64 = 1;
  }
  return;
}



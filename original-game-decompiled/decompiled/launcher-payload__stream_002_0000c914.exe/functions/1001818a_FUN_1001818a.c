
/* ==== FUN_1001818a @ 1001818a ==== 
 * signature: uint __cdecl FUN_1001818a(uint param_1)
 * body: 1001818a-100181f8
 */

uint __cdecl FUN_1001818a(uint param_1)

{
  void *extraout_ECX;
  bool bVar1;
  void *this;
  
  if (DAT_10024c58 == 0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_10025be8);
    bVar1 = DAT_10025be4 != 0;
    this = extraout_ECX;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_10025be8);
      this = (void *)0x13;
      FUN_1001944e(0x13);
    }
    param_1 = FUN_100181f9(this,param_1);
    if (bVar1) {
      FUN_100194af(0x13);
    }
    else {
      InterlockedDecrement((LONG *)&DAT_10025be8);
    }
  }
  return param_1;
}



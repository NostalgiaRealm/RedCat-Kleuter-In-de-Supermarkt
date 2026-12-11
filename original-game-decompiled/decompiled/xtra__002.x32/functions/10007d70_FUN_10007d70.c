
/* ==== FUN_10007d70 @ 10007d70 ==== 
 * signature: uint __cdecl FUN_10007d70(uint param_1)
 * body: 10007d70-10007df1
 */

uint __cdecl FUN_10007d70(uint param_1)

{
  bool bVar1;
  
  if (DAT_10014218 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&DAT_10014398);
    bVar1 = DAT_10014394 != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&DAT_10014398);
      FUN_10006410(0x13);
    }
    param_1 = FUN_10007e00(param_1);
    if (bVar1) {
      FUN_10006490(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&DAT_10014398);
  }
  return param_1;
}



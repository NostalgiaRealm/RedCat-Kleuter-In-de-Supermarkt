
/* ==== FUN_00458d1b @ 00458d1b ==== 
 * signature: undefined __stdcall FUN_00458d1b(int param_1)
 * body: 00458d1b-00458d53
 */

void FUN_00458d1b(int param_1)

{
  short sVar1;
  
  sVar1 = DAT_00529120;
  if (param_1 == 0) {
    DAT_00529120 = DAT_00529120 + -1;
    if (DAT_00529120 == 0) {
      ReleaseCapture();
    }
  }
  else {
    DAT_00529120 = DAT_00529120 + 1;
    if (sVar1 == 0) {
      SetCapture(DAT_00538554);
    }
  }
  return;
}



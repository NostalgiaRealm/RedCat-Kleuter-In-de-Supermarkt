
/* ==== FUN_00458ff0 @ 00458ff0 ==== 
 * signature: undefined __stdcall FUN_00458ff0(void)
 * body: 00458ff0-00459021
 */

void FUN_00458ff0(void)

{
  if (((code *)PTR_FUN_0052b318 == FUN_00458ff0) || (DAT_0052919c != 0)) {
    FUN_0045882c();
  }
  else {
    DAT_0052919c = 1;
    (*(code *)PTR_FUN_0052b318)();
    DAT_0052919c = 0;
  }
  return;
}



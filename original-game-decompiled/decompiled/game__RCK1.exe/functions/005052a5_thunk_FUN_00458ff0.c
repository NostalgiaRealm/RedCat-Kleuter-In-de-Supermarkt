
/* ==== thunk_FUN_00458ff0 @ 005052a5 ==== 
 * signature: undefined __stdcall thunk_FUN_00458ff0(void)
 * body: 005052a5-005052a9
 * thunk to: FUN_00458ff0
 */

void thunk_FUN_00458ff0(void)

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



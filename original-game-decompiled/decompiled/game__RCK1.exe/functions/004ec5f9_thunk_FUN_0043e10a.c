
/* ==== thunk_FUN_0043e10a @ 004ec5f9 ==== 
 * signature: undefined __stdcall thunk_FUN_0043e10a(void)
 * body: 004ec5f9-004ec5fd
 * thunk to: FUN_0043e10a
 */

void thunk_FUN_0043e10a(void)

{
  FUN_0043e952();
  FUN_0043d233();
  FUN_0043d3d0();
  if (*DAT_00533aa0 != 0) {
    (*DAT_00533a64)(*DAT_00533aa0,0);
  }
  FUN_0043dc8a();
  if (DAT_00533a70 != (code *)0x0) {
    (*DAT_00533a70)(*DAT_00533aa0);
  }
  *DAT_00533aa0 = 0;
  if (*(HMODULE *)((int)DAT_00533aa0 + 0xa26) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)DAT_00533aa0 + 0xa26));
    *(undefined4 *)((int)DAT_00533aa0 + 0xa26) = 0;
  }
  FUN_0043e1a5();
  _memset(DAT_00533aa0,0,0xb66);
  return;
}



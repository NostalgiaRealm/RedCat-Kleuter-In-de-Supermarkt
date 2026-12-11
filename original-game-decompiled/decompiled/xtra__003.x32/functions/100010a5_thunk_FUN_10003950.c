
/* ==== thunk_FUN_10003950 @ 100010a5 ==== 
 * signature: undefined * __stdcall thunk_FUN_10003950(void)
 * body: 100010a5-100010a9
 * thunk to: FUN_10003950
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10003950(void)

{
  if (DAT_100133a0 == '\0') {
    DAT_100133a0 = '\x01';
    _DAT_10014ff0 = thunk_FUN_10003850;
    _DAT_10014ff4 = thunk_FUN_10003870;
    _DAT_10014ff8 = thunk_FUN_10003890;
    _DAT_10014ffc = thunk_FUN_100041a0;
  }
  return &DAT_10014ff0;
}




/* ==== _abort @ 005183cd ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 005183cd-005183d1
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_00516090(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



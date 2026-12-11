
/* ==== _abort @ 00510a20 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 00510a20-00510a3a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00510a3b-00510a3e
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_00516090(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



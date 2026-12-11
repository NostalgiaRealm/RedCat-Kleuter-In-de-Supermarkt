
/* ==== _abort @ 10008be0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10008be0-10008bfa
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008bfb-10008bfe
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_10007240((undefined *)0xa);
  FUN_10008e70((DWORD *)0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



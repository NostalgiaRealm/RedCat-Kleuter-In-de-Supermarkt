
/* ==== __amsg_exit @ 00513160 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00513160-00513185
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00513186-00513189
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0052cd50 == 1) {
    __FF_MSGBANNER();
  }
  FUN_00516090(param_1);
  (*(code *)PTR___exit_0052cd4c)(0xff);
  return;
}



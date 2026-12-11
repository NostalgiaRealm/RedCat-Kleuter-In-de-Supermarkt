
/* ==== __amsg_exit @ 10019386 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10019386-100193b5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100193b6-100193b8
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10024b8c == 1) || ((DAT_10024b8c == 0 && (DAT_10024b90 == 1)))) {
    FUN_1001bad2();
  }
  FUN_1001bb0b(param_1);
  (*(code *)PTR___exit_10022380)(0xff);
  return;
}



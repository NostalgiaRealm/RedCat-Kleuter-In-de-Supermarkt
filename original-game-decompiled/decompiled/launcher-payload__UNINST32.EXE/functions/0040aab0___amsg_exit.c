
/* ==== __amsg_exit @ 0040aab0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0040aab0-0040aad5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040aad6-0040aad9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004133f0 == 1) {
    FUN_0040d090();
  }
  FUN_0040d0d0(param_1);
  (*(code *)PTR___exit_00411010)(0xff);
  return;
}



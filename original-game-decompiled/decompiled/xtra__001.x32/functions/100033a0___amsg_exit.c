
/* ==== __amsg_exit @ 100033a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 100033a0-100033d3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100033d4-100033d7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10009e68 == 1) || ((DAT_10009e68 == 0 && (DAT_10009e6c == 1)))) {
    FUN_10004590();
  }
  FUN_100045d0((undefined *)param_1);
  (*(code *)PTR___exit_1000772c)(0xff);
  return;
}




/* ==== __amsg_exit @ 10006fd0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10006fd0-10007003
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007004-10007007
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10013650 == 1) || ((DAT_10013650 == 0 && (DAT_10013654 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1001364c)(0xff);
  return;
}



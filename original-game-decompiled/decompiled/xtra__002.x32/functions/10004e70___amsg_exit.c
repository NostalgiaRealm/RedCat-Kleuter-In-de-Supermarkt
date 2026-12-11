
/* ==== __amsg_exit @ 10004e70 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10004e70-10004ea3
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10004ea4-10004ea7
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10013f14 == 1) || ((DAT_10013f14 == 0 && (DAT_10013f18 == 1)))) {
    FUN_10007200();
  }
  FUN_10007240((undefined *)param_1);
  (*(code *)PTR___exit_10010708)(0xff);
  return;
}



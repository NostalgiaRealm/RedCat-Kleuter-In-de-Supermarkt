
/* ==== terminate @ 00518360 ==== 
 * signature: void __cdecl terminate(void)
 * body: 00518360-005183a0
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 005183bd-005183cc
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_005277a8;
  pcStack_10 = FUN_00513300;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_0052d644 != (code *)0x0) {
    local_8 = 1;
    (*DAT_0052d644)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



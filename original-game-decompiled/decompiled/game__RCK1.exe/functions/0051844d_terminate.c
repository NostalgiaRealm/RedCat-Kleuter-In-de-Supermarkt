
/* ==== terminate @ 0051844d ==== 
 * signature: void __cdecl terminate(void)
 * body: 0051844d-00518451
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_005277a8;
  pcStack_10 = FUN_00513300;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_0052d644 != (code *)0x0) {
    uStack_8 = 1;
    (*DAT_0052d644)();
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}




/* ==== FUN_10006240 @ 10006240 ==== 
 * signature: undefined __stdcall FUN_10006240(void)
 * body: 10006240-10006289
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100062a6-100062b6
 */

void FUN_10006240(void)

{
  DWORD *pDVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1000eac0;
  pcStack_10 = FUN_10008a58;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  pDVar1 = FUN_10006120();
  if (pDVar1[0x18] != 0) {
    local_8 = 1;
    pDVar1 = FUN_10006120();
    (*(code *)pDVar1[0x18])();
    FUN_10006293();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



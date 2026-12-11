
/* ==== FUN_00505d24 @ 00505d24 ==== 
 * signature: undefined4 __stdcall FUN_00505d24(void)
 * body: 00505d24-00505d51
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00505d24(void)

{
  undefined4 uVar1;
  
  if (DAT_0052c5f8 == 0) {
    FUN_00505480((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00505d46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_0052c608)();
    return uVar1;
  }
  return 0x80008001;
}



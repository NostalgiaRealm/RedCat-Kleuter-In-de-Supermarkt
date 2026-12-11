
/* ==== FUN_100047b0 @ 100047b0 ==== 
 * signature: undefined __stdcall FUN_100047b0(undefined * UNRECOVERED_JUMPTABLE)
 * body: 100047b0-100047dc
 */

void FUN_100047b0(undefined *UNRECOVERED_JUMPTABLE)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x100047db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



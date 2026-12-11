
/* ==== FUN_100047f0 @ 100047f0 ==== 
 * signature: undefined __stdcall FUN_100047f0(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 100047f0-100047f6
 */

void FUN_100047f0(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x100047f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



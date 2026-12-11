
/* ==== FUN_005057ec @ 005057ec ==== 
 * signature: undefined2 __stdcall FUN_005057ec(void)
 * body: 005057ec-00505818
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined2 FUN_005057ec(void)

{
  undefined2 uVar1;
  
  if (DAT_0052c5f8 == 0) {
    FUN_00505480((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0050580a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_0052c5fc)();
    return uVar1;
  }
  return 0x8001;
}



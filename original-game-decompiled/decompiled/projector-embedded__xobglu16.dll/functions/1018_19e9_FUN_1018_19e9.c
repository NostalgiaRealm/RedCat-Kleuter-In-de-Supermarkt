
/* ==== FUN_1018_19e9 @ 1018:19e9 ==== 
 * signature: undefined FUN_1018_19e9(void)
 * body: 1018:19e9-1018:1a19
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_1018_19e9(uint param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  unkbyte10 in_ST0;
  
  do {
    if (param_1 == 0) {
      if (*(int *)(unaff_BP + 4) == 0) {
        puVar1 = (undefined2 *)*(undefined4 *)(unaff_BP + 8);
        *(unkbyte10 *)((undefined2 *)puVar1 + 1) = in_ST0;
        *puVar1 = 0;
      }
      return;
    }
    uVar2 = param_1 & 7;
    param_1 = param_1 >> 3;
  } while (uVar2 == 0);
                    /* WARNING: Could not recover jumptable at 0x101819e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(unaff_BP + -6))();
  return;
}




/* ==== FUN_1018_1a1a @ 1018:1a1a ==== 
 * signature: undefined FUN_1018_1a1a(void)
 * body: 1018:1a1a-1018:1a4a
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_1018_1a1a(uint param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  uint *in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  unkbyte10 in_ST0;
  uint uStack_c;
  int iStack_a;
  uint uStack_8;
  uint uStack_6;
  uint uStack_4;
  uint uStack_2;
  
  uStack_2 = in_BX[5];
  uStack_4 = in_BX[4];
  uStack_6 = in_BX[3];
  uStack_8 = in_BX[2];
  uStack_c = *in_BX;
  iStack_a = (in_BX[1] - 1) + (uint)(uStack_c < 0x8000);
  FUN_1018_1a51((int *)CONCAT22(unaff_SS,&uStack_c),
                (uint *)CONCAT22(*(undefined2 *)(unaff_BP + 10),
                                 (uint *)*(undefined2 *)(unaff_BP + 8)));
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



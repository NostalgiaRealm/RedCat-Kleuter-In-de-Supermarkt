
/* ==== FUN_004bf76e @ 004bf76e ==== 
 * signature: undefined __stdcall FUN_004bf76e(void)
 * body: 004bf76e-004bf830
 */

void FUN_004bf76e(void)

{
  uint uVar1;
  
  DAT_0052b36c = 1;
  if (DAT_0052f748 != 0x46) {
    FUN_004bf5f8();
    FUN_0040eddd();
    FUN_004adde1();
    FUN_00501f4e();
    FUN_0045a51e();
    FUN_0044f890();
    FUN_004fc743();
    FUN_00427ca4();
    FUN_004b339b(DAT_0052e5d8);
    FUN_004b3dcc();
    if (DAT_00532d7a != (uint *)0x0) {
      FUN_0050472d(DAT_00532d7a);
      DAT_00532d7a = (uint *)0x0;
    }
    FUN_004ed008();
    if (DAT_0052e640 != (uint *)0x0) {
      FUN_0050472d(DAT_0052e640);
      DAT_0052e640 = (uint *)0x0;
    }
    FUN_00436506();
    FUN_004b33c4(DAT_0052e5d8);
    FUN_004137fe();
    uVar1 = FUN_0046af18();
    if (uVar1 != 0) {
      FUN_00505024(uVar1);
    }
    FUN_0043cce6();
    FUN_00504f95();
    FUN_004c0065();
  }
  return;
}



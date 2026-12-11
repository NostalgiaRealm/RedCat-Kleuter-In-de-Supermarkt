
/* ==== FUN_004bfad5 @ 004bfad5 ==== 
 * signature: undefined __stdcall FUN_004bfad5(void)
 * body: 004bfad5-004bfb0b
 */

void FUN_004bfad5(void)

{
  int *piVar1;
  int iVar2;
  
  DAT_00532a8a._0_1_ = 1;
  DAT_00532afe = 0;
  if (DAT_00532b38 != '\0') {
    piVar1 = (int *)FUN_00429db1();
    iVar2 = FUN_00429dc1(piVar1);
    if (iVar2 == 0) {
      DAT_00532afe = 1;
    }
    else {
      DAT_00532a8a._0_1_ = 0;
    }
  }
  return;
}



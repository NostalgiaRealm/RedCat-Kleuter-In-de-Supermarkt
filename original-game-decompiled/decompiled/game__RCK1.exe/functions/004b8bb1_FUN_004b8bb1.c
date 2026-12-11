
/* ==== FUN_004b8bb1 @ 004b8bb1 ==== 
 * signature: undefined __stdcall FUN_004b8bb1(void)
 * body: 004b8bb1-004b8be2
 */

void FUN_004b8bb1(void)

{
  int *piVar1;
  
  if (DAT_0052b2ec == 0) {
    DAT_0052b2ec = DAT_0052e104;
  }
  piVar1 = (int *)FUN_0050471d(8,1);
  *(int *)*piVar1 = DAT_0052e104;
  *(undefined4 *)(*piVar1 + 4) = DAT_0053870c;
  return;
}



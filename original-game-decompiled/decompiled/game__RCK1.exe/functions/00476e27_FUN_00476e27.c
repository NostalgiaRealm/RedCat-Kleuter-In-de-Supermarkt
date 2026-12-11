
/* ==== FUN_00476e27 @ 00476e27 ==== 
 * signature: undefined __stdcall FUN_00476e27(void)
 * body: 00476e27-00476ea9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00476e27(void)

{
  bool bVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  bVar1 = FUN_004827d7((int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02),&local_8);
  if (bVar1) {
    if ((local_8 < 1) || (DAT_00535d76 < local_8)) {
      FUN_00483ed6(4,0);
    }
    else {
      iVar2 = local_8 * 8 + *DAT_00535cfa + _DAT_00535d62;
      local_10 = *(int *)(iVar2 + -8);
      local_c = *(undefined4 *)(iVar2 + -4);
      FUN_0048353d(&local_10);
      FUN_00483e1a(&local_10);
    }
  }
  return;
}




/* ==== FUN_0040edde @ 0040edde ==== 
 * signature: undefined __stdcall FUN_0040edde(void)
 * body: 0040edde-0040ee02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040edde(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0040ee04();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = Ordinal_2();
  }
  _DAT_0052e254 = iVar2;
  DAT_0052f73a = '\x01' - (iVar2 == 0);
  return;
}



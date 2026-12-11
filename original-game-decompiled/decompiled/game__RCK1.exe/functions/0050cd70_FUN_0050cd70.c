
/* ==== FUN_0050cd70 @ 0050cd70 ==== 
 * signature: undefined4 __stdcall FUN_0050cd70(void)
 * body: 0050cd70-0050cda2
 */

undefined4 FUN_0050cd70(void)

{
  int iVar1;
  
  iVar1 = DAT_0052c838;
  DAT_0052c838 = DAT_0052c838 + 1;
  if ((iVar1 == 0) && (DAT_0052c834 != 0)) {
    DAT_0052c838 = 2;
  }
  return 1;
}



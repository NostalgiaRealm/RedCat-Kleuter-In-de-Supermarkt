
/* ==== FUN_00474dfa @ 00474dfa ==== 
 * signature: undefined4 __stdcall FUN_00474dfa(undefined4 param_1, int param_2, int param_3)
 * body: 00474dfa-00474e32
 */

undefined4 FUN_00474dfa(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      *(undefined1 *)(param_2 + iVar1) = *(undefined1 *)(DAT_0052a184 + DAT_0052a180);
      iVar1 = iVar1 + 1;
      DAT_0052a184 = DAT_0052a184 + 1;
    } while (iVar1 < param_3);
  }
  return 1;
}



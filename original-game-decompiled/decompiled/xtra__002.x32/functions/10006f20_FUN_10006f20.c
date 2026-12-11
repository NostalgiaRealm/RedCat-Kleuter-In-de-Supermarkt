
/* ==== FUN_10006f20 @ 10006f20 ==== 
 * signature: int __cdecl FUN_10006f20(int param_1)
 * body: 10006f20-10006f6c
 */

int __cdecl FUN_10006f20(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_100141ec = 1;
                    /* WARNING: Could not recover jumptable at 0x10006f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100141ec = 1;
                    /* WARNING: Could not recover jumptable at 0x10006f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10014228;
  }
  DAT_100141ec = (uint)bVar2;
  return param_1;
}



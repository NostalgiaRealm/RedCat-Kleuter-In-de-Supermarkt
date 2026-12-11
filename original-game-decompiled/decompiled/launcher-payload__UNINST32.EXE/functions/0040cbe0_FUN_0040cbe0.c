
/* ==== FUN_0040cbe0 @ 0040cbe0 ==== 
 * signature: int __cdecl FUN_0040cbe0(int param_1)
 * body: 0040cbe0-0040cc2c
 */

int __cdecl FUN_0040cbe0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_004137b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040cbfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_004137b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0040cc12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00413418;
  }
  DAT_004137b4 = (uint)bVar2;
  return param_1;
}



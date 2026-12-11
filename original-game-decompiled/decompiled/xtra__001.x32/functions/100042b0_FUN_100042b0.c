
/* ==== FUN_100042b0 @ 100042b0 ==== 
 * signature: int __cdecl FUN_100042b0(int param_1)
 * body: 100042b0-100042fc
 */

int __cdecl FUN_100042b0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1000a13c = 1;
                    /* WARNING: Could not recover jumptable at 0x100042cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1000a13c = 1;
                    /* WARNING: Could not recover jumptable at 0x100042e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1000a170;
  }
  DAT_1000a13c = (uint)bVar2;
  return param_1;
}




/* ==== FUN_1001c0b3 @ 1001c0b3 ==== 
 * signature: int __cdecl FUN_1001c0b3(int param_1)
 * body: 1001c0b3-1001c0fc
 */

int __cdecl FUN_1001c0b3(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10024d8c = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c0cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10024d8c = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c0e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10024c68;
  }
  DAT_10024d8c = (uint)bVar2;
  return param_1;
}



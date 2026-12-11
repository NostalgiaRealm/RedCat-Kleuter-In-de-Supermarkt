
/* ==== FUN_004201ff @ 004201ff ==== 
 * signature: undefined __stdcall FUN_004201ff(undefined4 param_1)
 * body: 004201ff-00420214
 */

void FUN_004201ff(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(param_1);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) & 0xfeef;
  }
  return;
}



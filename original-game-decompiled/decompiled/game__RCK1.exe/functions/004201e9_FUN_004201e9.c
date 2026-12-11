
/* ==== FUN_004201e9 @ 004201e9 ==== 
 * signature: undefined __stdcall FUN_004201e9(undefined4 param_1)
 * body: 004201e9-004201fe
 */

void FUN_004201e9(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00417896(param_1);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) | 0x110;
  }
  return;
}




/* ==== FUN_0043d1f5 @ 0043d1f5 ==== 
 * signature: undefined4 __stdcall FUN_0043d1f5(int param_1)
 * body: 0043d1f5-0043d232
 */

undefined4 FUN_0043d1f5(int param_1)

{
  int iVar1;
  
  if (*(ushort *)(param_1 + 4) < 0x3ce8) {
    iVar1 = 0x2b11;
  }
  else {
    iVar1 = (-(uint)(0x79cf < *(ushort *)(param_1 + 4)) & 0x5622) + 0x5622;
  }
  *(int *)(param_1 + 4) = iVar1;
  *(uint *)(param_1 + 8) = (uint)*(ushort *)(param_1 + 0xc) * iVar1;
  return 1;
}



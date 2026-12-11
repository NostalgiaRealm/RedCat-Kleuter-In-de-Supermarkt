
/* ==== FUN_004acc26 @ 004acc26 ==== 
 * signature: undefined4 __stdcall FUN_004acc26(int param_1)
 * body: 004acc26-004acc4e
 */

undefined4 FUN_004acc26(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00511cf0(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x124));
  if (iVar1 != 0) {
    uVar2 = FUN_004ac899();
  }
  return uVar2;
}



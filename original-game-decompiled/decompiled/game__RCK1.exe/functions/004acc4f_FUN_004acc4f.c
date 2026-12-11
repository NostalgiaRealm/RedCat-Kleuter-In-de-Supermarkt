
/* ==== FUN_004acc4f @ 004acc4f ==== 
 * signature: undefined4 __stdcall FUN_004acc4f(int param_1)
 * body: 004acc4f-004acc77
 */

undefined4 FUN_004acc4f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00510780(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x124));
  if (iVar1 != 0) {
    uVar2 = FUN_004ac899();
  }
  return uVar2;
}



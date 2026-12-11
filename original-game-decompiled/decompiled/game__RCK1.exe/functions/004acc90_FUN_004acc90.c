
/* ==== FUN_004acc90 @ 004acc90 ==== 
 * signature: undefined4 __stdcall FUN_004acc90(int param_1, LPCSTR param_2)
 * body: 004acc90-004accbc
 */

undefined4 FUN_004acc90(int param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00511d30(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x124),param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_004ac899();
  }
  return uVar2;
}



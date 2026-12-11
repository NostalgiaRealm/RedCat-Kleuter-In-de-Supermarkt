
/* ==== FUN_004b607a @ 004b607a ==== 
 * signature: undefined4 __stdcall FUN_004b607a(int param_1, int param_2)
 * body: 004b607a-004b60b3
 */

undefined4 FUN_004b607a(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_EDI;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = FUN_004ac8f8(param_2);
  uVar2 = FUN_005118d0(*(LPCSTR *)(iVar1 + 0x124),uVar2,0x20,unaff_EDI);
  *(uint *)(param_1 + 0x18) = uVar2;
  uVar3 = 0;
  if (uVar2 == 0xffffffff) {
    uVar3 = FUN_004ac899();
  }
  return uVar3;
}



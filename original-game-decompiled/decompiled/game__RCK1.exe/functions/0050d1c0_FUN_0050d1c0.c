
/* ==== FUN_0050d1c0 @ 0050d1c0 ==== 
 * signature: int __fastcall FUN_0050d1c0(LPCVOID param_1, ushort param_2)
 * body: 0050d1c0-0050d213
 */

int __fastcall FUN_0050d1c0(LPCVOID param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined3 extraout_var;
  
  if (*(int *)((int)param_1 + 0x14) == 0) {
    bVar4 = FUN_0050cff0(param_1);
    if (CONCAT31(extraout_var,bVar4) == 0) {
      return 0;
    }
  }
  iVar2 = *(int *)((int)param_1 + 0x14);
  piVar1 = (int *)((int)param_1 + (uint)param_2 * 4);
  *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)(iVar2 + 8);
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    *(int *)(iVar2 + 0xc) = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
    *piVar1 = iVar2;
    return iVar2;
  }
  *(int *)(iVar2 + 0xc) = iVar3;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar3 + 8);
  *(int *)(*(int *)(iVar3 + 8) + 0xc) = iVar2;
  *(int *)(iVar3 + 8) = iVar2;
  *piVar1 = iVar2;
  return iVar2;
}



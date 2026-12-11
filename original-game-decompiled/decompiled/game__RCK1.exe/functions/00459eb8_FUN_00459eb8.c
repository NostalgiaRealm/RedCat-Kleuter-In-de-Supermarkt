
/* ==== FUN_00459eb8 @ 00459eb8 ==== 
 * signature: short __stdcall FUN_00459eb8(uint * param_1)
 * body: 00459eb8-00459f64
 */

short FUN_00459eb8(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  size_t _Size;
  int iVar4;
  int iVar5;
  
  uVar2 = *param_1;
  iVar3 = *(int *)(uVar2 + 8);
  piVar1 = (int *)(uVar2 + iVar3);
  iVar5 = *piVar1;
  _Size = piVar1[iVar5 + 3];
  if ((iVar5 - piVar1[1] != -1) || (piVar1[2] - _Size != 1)) {
    iVar5 = iVar5 + 1;
    FID_conflict__memcpy
              ((void *)(piVar1[3] + iVar3 + 0xc + iVar5 * 4 + uVar2),
               (void *)(piVar1[3] + iVar3 + 0xc + piVar1[1] * 4 + uVar2),_Size);
    iVar4 = _Size + 1 + iVar3 + 0xc + iVar5 * 4;
    FUN_0050503c(param_1,iVar4);
    if (DAT_0052c568 != 0) {
      return DAT_0052c568;
    }
    *(int *)*param_1 = iVar4;
    uVar2 = *param_1;
    *(int *)(uVar2 + iVar3 + 4) = iVar5;
    *(size_t *)(uVar2 + iVar3 + 8) = _Size + 1;
  }
  return 0;
}



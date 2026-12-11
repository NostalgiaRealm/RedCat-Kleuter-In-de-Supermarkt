
/* ==== FUN_00466eb1 @ 00466eb1 ==== 
 * signature: undefined4 __stdcall FUN_00466eb1(int * param_1)
 * body: 00466eb1-00466f2f
 */

undefined4 FUN_00466eb1(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  
  iVar1 = *param_1;
  piVar2 = *(int **)(iVar1 + 0x5c);
  if (piVar2 == (int *)0x0) {
    iVar3 = *(int *)(iVar1 + 0x24);
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        if (*(int *)(*(int *)(iVar1 + 0x50) + iVar4 * 4 + iVar1) != -1) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    local_8 = 0xffffffff;
    if (iVar4 < iVar3) {
      local_8 = *(undefined4 *)(iVar4 * 4 + *(int *)(iVar1 + 0x50) + iVar1);
    }
  }
  else {
    iVar1 = -(uint)(*(int *)(*piVar2 + 8) == 0);
    if (iVar1 == -1) {
      local_8 = 0xffffffff;
    }
    else {
      FUN_004ec907(piVar2,iVar1,&local_8);
    }
    *(undefined4 *)(*param_1 + 0x48) = local_8;
    *(int *)(*param_1 + 0x4c) = iVar1;
  }
  return local_8;
}



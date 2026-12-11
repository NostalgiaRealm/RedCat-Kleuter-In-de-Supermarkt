
/* ==== FUN_004b58b1 @ 004b58b1 ==== 
 * signature: undefined4 __stdcall FUN_004b58b1(int param_1)
 * body: 004b58b1-004b593e
 */

undefined4 FUN_004b58b1(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = 0x800412e6;
  }
  else {
    FUN_004e0526(*(int **)(iVar1 + 0x1c),(int *)(param_1 + 0x24));
    uVar3 = *(uint *)(iVar1 + 0x128);
    if (uVar3 == 0) {
      uVar3 = 0x8000;
    }
    iVar4 = (uVar3 / *(uint *)(iVar1 + 300)) * *(uint *)(iVar1 + 300);
    iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))(*(int **)(param_1 + 0xc),local_4);
    if (((iVar4 - unaff_ESI != 0 && unaff_ESI <= iVar4) && (0 < unaff_ESI)) && (iVar5 == 0)) {
      iVar4 = unaff_ESI;
    }
    if (iVar4 < 0x1000) {
      iVar4 = 0x1000;
    }
    uVar2 = FUN_004e0545(*(int **)(iVar1 + 0x1c),(int *)(param_1 + 0x24),iVar4);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return uVar2;
}




/* ==== FUN_00467235 @ 00467235 ==== 
 * signature: int __stdcall FUN_00467235(uint * param_1)
 * body: 00467235-00467306
 */

int FUN_00467235(uint *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  longlong lVar5;
  
  sVar3 = 0;
  iVar4 = -1;
  do {
    if (*(int *)(*param_1 + 0x3c) != -1) {
      uVar1 = *param_1;
      iVar4 = *(int *)(uVar1 + 0x3c);
      *(undefined4 *)(uVar1 + 0x3c) =
           *(undefined4 *)
            ((*(int *)(uVar1 + 8) + 0x18) * iVar4 + *(int *)(uVar1 + 0x54) + 4 + uVar1);
      uVar1 = *param_1;
      if (*(int *)(uVar1 + 0x3c) != -1) {
        *(undefined4 *)
         ((*(int *)(uVar1 + 8) + 0x18) * *(int *)(uVar1 + 0x3c) + *(int *)(uVar1 + 0x54) + uVar1) =
             0xffffffff;
      }
      *(int *)(*param_1 + 0x38) = *(int *)(*param_1 + 0x38) + -1;
      break;
    }
    iVar2 = FUN_00467128(param_1,*(int *)(*param_1 + 0x30));
    if (iVar2 != 0) {
      iVar4 = *(int *)(*param_1 + 0x30) + -1;
      break;
    }
    if (sVar3 == 0) {
      lVar5 = __ftol();
      iVar2 = (int)lVar5;
      if (iVar2 < 1) {
        iVar2 = 1;
      }
      iVar2 = FUN_00467460((int *)param_1,iVar2);
      if (iVar2 == -1) break;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 2);
  if (iVar4 != -1) {
    uVar1 = *param_1;
    iVar2 = (*(int *)(uVar1 + 8) + 0x18) * iVar4 + *(int *)(uVar1 + 0x54) + uVar1;
    *(int *)(uVar1 + 0x34) = *(int *)(uVar1 + 0x34) + 1;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  return iVar4;
}




/* ==== FUN_004671b5 @ 004671b5 ==== 
 * signature: undefined __stdcall FUN_004671b5(int * param_1, int param_2)
 * body: 004671b5-00467234
 */

void FUN_004671b5(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *param_1;
  puVar1 = (undefined4 *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + iVar2);
  if ((0 < *(int *)(iVar2 + 0x30)) && (0 < *(int *)(iVar2 + 0x34))) {
    FUN_00466c9f(param_1,param_2);
    iVar2 = *(int *)(*param_1 + 0x30);
    if (iVar2 - param_2 == 1) {
      *(int *)(*param_1 + 0x30) = iVar2 + -1;
    }
    else {
      *puVar1 = 0xffffffff;
      puVar1[1] = *(undefined4 *)(*param_1 + 0x3c);
      *(int *)(*param_1 + 0x3c) = param_2;
      if (puVar1[1] != -1) {
        iVar2 = *param_1;
        *(int *)((*(int *)(iVar2 + 8) + 0x18) * puVar1[1] + *(int *)(iVar2 + 0x54) + iVar2) =
             param_2;
      }
      *(int *)(*param_1 + 0x38) = *(int *)(*param_1 + 0x38) + 1;
    }
    *(int *)(*param_1 + 0x34) = *(int *)(*param_1 + 0x34) + -1;
  }
  return;
}



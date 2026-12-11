
/* ==== FUN_004669e2 @ 004669e2 ==== 
 * signature: undefined4 __stdcall FUN_004669e2(int * param_1, int * param_2, int * param_3)
 * body: 004669e2-00466a34
 */

undefined4 FUN_004669e2(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *param_3;
  iVar4 = *(int *)(iVar1 + 8) + 0x18;
  iVar2 = *(int *)(*param_1 * iVar4 + *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x54) + 0x18 + iVar1
                  );
  iVar1 = *(int *)(*param_2 * iVar4 + *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x54) + 0x18 + iVar1
                  );
  if (iVar2 == iVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
    if (iVar1 <= iVar2) {
      uVar3 = 1;
    }
  }
  return uVar3;
}



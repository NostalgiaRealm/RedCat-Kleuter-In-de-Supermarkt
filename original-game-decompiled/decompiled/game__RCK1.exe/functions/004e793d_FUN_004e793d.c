
/* ==== FUN_004e793d @ 004e793d ==== 
 * signature: undefined __stdcall FUN_004e793d(int * param_1)
 * body: 004e793d-004e79f0
 */

void FUN_004e793d(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_54 [2];
  int local_4c [17];
  uint local_8;
  
  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, *(int *)(iVar2 + 0x5f8a) != 0)) {
    puVar1 = (undefined4 *)(iVar2 + 0x5f76);
    if (((int *)*puVar1 != (int *)0x0) && (*(int *)(iVar2 + 0x5f7a) == 0)) {
      iVar3 = FUN_004e4077((int *)*puVar1);
      *(undefined4 *)(iVar2 + 0x5f7a) = 1;
      for (; iVar3 != -1; iVar3 = FUN_004e4083((int *)*puVar1,iVar3)) {
        FUN_004e405e((int *)*puVar1,iVar3,local_54,&local_8);
        if ((local_8 & 2) != 0) {
          FUN_004e5051(param_1,local_54,local_4c);
          local_8 = 4;
          FUN_0046750c((int *)*puVar1,iVar3,4);
        }
      }
      *(undefined4 *)(iVar2 + 0x5f7a) = 0;
      *(undefined4 *)(iVar2 + 0x5f8a) = 0;
      FUN_00466bbe((int *)*puVar1);
    }
  }
  return;
}



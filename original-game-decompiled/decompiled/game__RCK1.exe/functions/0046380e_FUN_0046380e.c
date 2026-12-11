
/* ==== FUN_0046380e @ 0046380e ==== 
 * signature: undefined __stdcall FUN_0046380e(int * param_1)
 * body: 0046380e-00463887
 */

void FUN_0046380e(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  sVar3 = 0;
  piVar1 = *(int **)*param_1;
  if (piVar1 != (int *)0x0) {
    sVar3 = *(short *)(*piVar1 + 8);
  }
  piVar1 = (int *)((int *)*param_1)[1];
  if (piVar1 != (int *)0x0) {
    if (0 < sVar3) {
      iVar5 = (int)sVar3;
      iVar4 = 0;
      do {
        puVar2 = *(uint **)(*piVar1 + 4 + iVar4);
        if (puVar2 != (uint *)0x0) {
          FUN_0050472d(puVar2);
          *(undefined4 *)(*piVar1 + 4 + iVar4) = 0;
        }
        iVar4 = iVar4 + 8;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_0050472d(*(uint **)(*param_1 + 4));
    *(undefined4 *)(*param_1 + 4) = 0;
  }
  if (*(uint **)(*param_1 + 0xc) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(*param_1 + 0xc));
    *(undefined4 *)(*param_1 + 0xc) = 0;
  }
  return;
}



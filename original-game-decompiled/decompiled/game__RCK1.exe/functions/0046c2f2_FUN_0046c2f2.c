
/* ==== FUN_0046c2f2 @ 0046c2f2 ==== 
 * signature: undefined __stdcall FUN_0046c2f2(int * param_1, short param_2, short * param_3, undefined2 * param_4)
 * body: 0046c2f2-0046c384
 */

void FUN_0046c2f2(int *param_1,short param_2,short *param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  short sVar5;
  
  piVar4 = (int *)FUN_004f3cfd(param_1);
  if (piVar4 == (int *)0x0) {
    *param_3 = 0;
    *param_4 = *(undefined2 *)(*param_1 + 0x3c);
    sVar5 = *(short *)(*param_1 + 0x4a);
  }
  else {
    sVar5 = *(short *)*piVar4 + -1;
    if (sVar5 < param_2) {
      param_2 = sVar5;
    }
    *param_3 = ((short *)*piVar4)[param_2 * 2 + 10];
    iVar1 = param_2 * 4;
    *param_4 = *(undefined2 *)(*piVar4 + 0x18 + iVar1);
    iVar2 = *piVar4;
    sVar5 = *(short *)(iVar2 + 0x16 + iVar1);
    sVar3 = *(short *)(iVar2 + 2) + -1;
    if (sVar3 < sVar5) {
      sVar5 = sVar3;
    }
    sVar5 = *(short *)(**(int **)(iVar2 + 4) + 6 + sVar5 * 0x12);
  }
  FUN_004e9c27(sVar5);
  return;
}



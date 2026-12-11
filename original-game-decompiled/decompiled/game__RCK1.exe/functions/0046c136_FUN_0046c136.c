
/* ==== FUN_0046c136 @ 0046c136 ==== 
 * signature: undefined __stdcall FUN_0046c136(int * param_1, short param_2, undefined2 * param_3, short * param_4)
 * body: 0046c136-0046c224
 */

void FUN_0046c136(int *param_1,short param_2,undefined2 *param_3,short *param_4)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  short local_14 [7];
  short local_6;
  
  piVar3 = (int *)FUN_004f3cfd(param_1);
  if (piVar3 == (int *)0x0) {
    *param_3 = 0;
    *param_4 = *(short *)(*param_1 + 0x3c);
    local_14[0] = *(short *)(*param_1 + 0x4a);
  }
  else {
    uVar4 = FUN_004f2dd8(piVar3,(int)param_2);
    local_6 = (short)uVar4;
    psVar1 = (short *)*piVar3;
    if (*psVar1 < 1) {
      FUN_004f2d47(local_14,**(int **)(**(int **)(psVar1 + 8) + 4) + 2);
      FUN_004e9c27(local_14[0]);
      *param_4 = *(short *)(*param_1 + 0x3c);
      *param_3 = 0;
      return;
    }
    if (local_6 == *psVar1) {
      local_6 = local_6 + -1;
    }
    iVar5 = (int)local_6;
    FUN_004f2d7f(local_14,psVar1[iVar5 * 2 + 0xb] * 0x12 + **(int **)(psVar1 + 2));
    if (*(short *)*piVar3 == local_6) {
      sVar2 = *(short *)(*param_1 + 0x3c);
    }
    else {
      sVar2 = ((short *)*piVar3)[iVar5 * 2 + 0xc];
    }
    *param_4 = sVar2;
    *param_3 = *(undefined2 *)(*piVar3 + 0x14 + iVar5 * 4);
  }
  FUN_004e9c27(local_14[0]);
  return;
}



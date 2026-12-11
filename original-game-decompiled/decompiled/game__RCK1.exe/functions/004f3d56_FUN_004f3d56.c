
/* ==== FUN_004f3d56 @ 004f3d56 ==== 
 * signature: undefined __stdcall FUN_004f3d56(short param_1, undefined2 * param_2, short * param_3, short * param_4, int * param_5)
 * body: 004f3d56-004f3e86
 */

void FUN_004f3d56(short param_1,undefined2 *param_2,short *param_3,short *param_4,int *param_5)

{
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  short local_c;
  short local_a;
  short local_6;
  
  if (*(short *)(*param_5 + 0x50) == -1) {
    puVar3 = (undefined4 *)FUN_004f3cfd(param_5);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = FUN_004f2dd8(puVar3,(int)param_1);
      sVar2 = (short)uVar4;
      psVar1 = (short *)*puVar3;
      if (0 < *psVar1) {
        if (sVar2 == *psVar1) {
          sVar2 = sVar2 + -1;
        }
        iVar5 = psVar1[sVar2 * 2 + 0xb] * 0x12 + **(int **)(psVar1 + 2);
        FUN_004f2d7f(param_2,iVar5);
        sVar2 = *(short *)(*param_5 + 0x18);
        if (sVar2 == -1) {
          sVar2 = *(short *)(iVar5 + 2);
        }
        *param_3 = sVar2;
        *param_4 = *(short *)(iVar5 + 4);
        return;
      }
      iVar5 = **(int **)(**(int **)(psVar1 + 8) + 4);
      if (*(short *)(*param_5 + 0x18) != -1) {
        *(short *)(iVar5 + 6) = *(short *)(*param_5 + 0x18);
      }
      FUN_004f2d47(param_2,iVar5 + 2);
      *param_3 = *(short *)(iVar5 + 6);
      *param_4 = *(short *)(iVar5 + 8);
      return;
    }
    FUN_004d9d0e(&local_c);
    *param_4 = local_6 + local_c;
    sVar2 = local_a + local_6 + local_c + 1;
    param_4 = param_3;
  }
  else {
    *param_3 = *(short *)(*param_5 + 0x18);
    sVar2 = *(short *)(*param_5 + 0x1a);
  }
  *param_4 = sVar2;
  *param_2 = *(undefined2 *)(*param_5 + 0x4a);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(*param_5 + 0x4c);
  param_2[2] = *(undefined2 *)(*param_5 + 0x50);
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  return;
}



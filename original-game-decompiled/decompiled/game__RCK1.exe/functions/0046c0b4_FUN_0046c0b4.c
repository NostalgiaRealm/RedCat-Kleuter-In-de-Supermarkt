
/* ==== FUN_0046c0b4 @ 0046c0b4 ==== 
 * signature: undefined __stdcall FUN_0046c0b4(int * param_1, short param_2)
 * body: 0046c0b4-0046c135
 */

void FUN_0046c0b4(int *param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short local_10 [6];
  
  puVar3 = (undefined4 *)FUN_004f3cfd(param_1);
  if (puVar3 == (undefined4 *)0x0) {
    local_10[0] = *(short *)(*param_1 + 0x4a);
  }
  else {
    uVar4 = FUN_004f2dd8(puVar3,(int)param_2);
    sVar2 = (short)uVar4;
    psVar1 = (short *)*puVar3;
    if (*psVar1 < 1) {
      FUN_004f2d47(local_10,**(int **)(**(int **)(psVar1 + 8) + 4) + 2);
    }
    else {
      if (sVar2 == *psVar1) {
        sVar2 = sVar2 + -1;
      }
      FUN_004f2d7f(local_10,psVar1[sVar2 * 2 + 0xb] * 0x12 + **(int **)(psVar1 + 2));
    }
  }
  FUN_004e9c27(local_10[0]);
  return;
}



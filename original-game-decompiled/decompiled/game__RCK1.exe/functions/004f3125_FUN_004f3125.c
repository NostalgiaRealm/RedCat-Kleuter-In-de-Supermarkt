
/* ==== FUN_004f3125 @ 004f3125 ==== 
 * signature: undefined __stdcall FUN_004f3125(short * param_1, short param_2)
 * body: 004f3125-004f319a
 */

void FUN_004f3125(short *param_1,short param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  
  psVar2 = param_1 + 1;
  sVar4 = *psVar2 + -1;
  *psVar2 = sVar4;
  puVar5 = (undefined4 *)(sVar4 * 0x12 + **(int **)(param_1 + 2));
  puVar1 = (undefined4 *)(param_2 * 0x12 + **(int **)(param_1 + 2));
  *puVar1 = *puVar5;
  puVar1[1] = puVar5[1];
  puVar1[2] = puVar5[2];
  puVar1[3] = puVar5[3];
  *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(puVar5 + 4);
  FUN_004a8dfd(*(undefined4 **)(param_1 + 2),*psVar2 * 0x12);
  sVar3 = 0;
  psVar2 = param_1 + 10;
  if (*param_1 != -1 && -1 < *param_1 + 1) {
    do {
      if (psVar2[1] == sVar4) {
        psVar2[1] = param_2;
      }
      sVar3 = sVar3 + 1;
      psVar2 = psVar2 + 2;
    } while ((int)sVar3 < *param_1 + 1);
  }
  return;
}



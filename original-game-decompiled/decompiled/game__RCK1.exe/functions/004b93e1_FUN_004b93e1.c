
/* ==== FUN_004b93e1 @ 004b93e1 ==== 
 * signature: undefined __stdcall FUN_004b93e1(int * param_1)
 * body: 004b93e1-004b9411
 */

void FUN_004b93e1(int *param_1)

{
  short sVar1;
  
  if (*(short *)(*(int *)param_1[1] + 0x1e) == 0x10) {
    sVar1 = *(short *)(*(int *)param_1[1] + 0x20);
    if (sVar1 == 0x10) {
      FUN_004b8fc3(param_1);
    }
    else if (sVar1 == 0x20) {
      FUN_004b91d0(param_1);
    }
  }
  return;
}



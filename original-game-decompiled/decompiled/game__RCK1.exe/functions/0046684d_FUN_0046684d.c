
/* ==== FUN_0046684d @ 0046684d ==== 
 * signature: undefined __stdcall FUN_0046684d(int param_1, int param_2)
 * body: 0046684d-004668a2
 */

void FUN_0046684d(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined1 *)(param_1 + 0x36) = 0;
  }
  else {
    *(int *)(param_1 + 0x3c) = param_2;
    *(undefined1 *)(param_1 + 0x36) = 1;
    piVar2 = (int *)FUN_0043661c(param_2);
    *(int **)(param_1 + 0x44) = piVar2;
    DAT_0052f73b = '\x01' - (*(short *)(*piVar2 + 0x20) == 1);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10);
    *(undefined4 *)(param_1 + 6) = uVar1;
  }
  return;
}



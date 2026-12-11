
/* ==== FUN_0045d49c @ 0045d49c ==== 
 * signature: undefined __stdcall FUN_0045d49c(int param_1)
 * body: 0045d49c-0045d531
 */

void FUN_0045d49c(int param_1)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = *(int **)(param_1 + 0x9ec);
  if (piVar1 != (int *)0x0) {
    FUN_0049234a(piVar1);
    *(undefined4 *)(param_1 + 0x9ec) = 0;
  }
  if (*(short *)(param_1 + 0x9fc) == DAT_00532c5c) {
    if (DAT_00532c5a != '\0') {
      FUN_00436202();
    }
    if (DAT_00532c56 != (int *)0x0) {
      FUN_00436213(DAT_00532c56);
    }
    DAT_00532c5c = 0;
    DAT_00532c5a = '\0';
  }
  FUN_004b8b4b((int *)(param_1 + 0xa6));
  if (*(int *)(param_1 + 0xaa) != 0) {
    FUN_0049b0c6((int *)(param_1 + 0xaa));
  }
  puVar2 = *(uint **)(param_1 + 0x96);
  if (puVar2 != (uint *)0x0) {
    FUN_004ed08c(puVar2);
    *(undefined4 *)(param_1 + 0x96) = 0;
  }
  return;
}



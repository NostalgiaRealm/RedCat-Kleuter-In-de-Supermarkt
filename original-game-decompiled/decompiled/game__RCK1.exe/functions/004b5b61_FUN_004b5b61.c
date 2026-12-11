
/* ==== FUN_004b5b61 @ 004b5b61 ==== 
 * signature: undefined4 __stdcall FUN_004b5b61(int param_1)
 * body: 004b5b61-004b5bc9
 */

undefined4 FUN_004b5b61(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar2 = *(int **)(iVar1 + 0x1c);
    pcVar3 = (char *)(**(code **)(*piVar2 + 0x20))(piVar2,*(undefined4 *)(param_1 + 0x24));
    uVar4 = FUN_004b6311(param_1,&stack0xffffffd4,*(uint *)(param_1 + 0x18),
                         *(LONG *)(param_1 + 0x30),pcVar3,(uint *)&stack0xffffffd0);
    piVar2 = *(int **)(iVar1 + 0x1c);
    (**(code **)(*piVar2 + 0x24))(piVar2,*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x1c);
  }
  return uVar4;
}



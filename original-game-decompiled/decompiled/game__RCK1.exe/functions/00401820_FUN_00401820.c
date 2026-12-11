
/* ==== FUN_00401820 @ 00401820 ==== 
 * signature: undefined __cdecl FUN_00401820(int param_1)
 * body: 00401820-00401869
 */

void __cdecl FUN_00401820(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 0x28);
  while (piVar3 = piVar1, piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[4];
    piVar3[4] = 0;
    piVar2 = (int *)piVar3[0xf];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x44))(piVar2);
    }
    iVar4 = (**(code **)(*piVar3 + 8))(piVar3);
    while (iVar4 != 0) {
      iVar4 = (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



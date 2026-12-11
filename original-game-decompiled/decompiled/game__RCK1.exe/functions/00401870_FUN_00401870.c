
/* ==== FUN_00401870 @ 00401870 ==== 
 * signature: undefined __cdecl FUN_00401870(int param_1)
 * body: 00401870-004018ae
 */

void __cdecl FUN_00401870(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x28);
  while (piVar3 = piVar1, piVar2 = piVar4, piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[4];
    piVar4 = piVar3;
    if (piVar3[0xc] == 0) {
      if (piVar2 == (int *)0x0) {
        *(int **)(param_1 + 0x28) = piVar1;
      }
      else {
        piVar2[4] = (int)piVar1;
      }
      piVar3[4] = 0;
      (**(code **)(*piVar3 + 8))(piVar3);
      piVar4 = piVar2;
    }
  }
  return;
}



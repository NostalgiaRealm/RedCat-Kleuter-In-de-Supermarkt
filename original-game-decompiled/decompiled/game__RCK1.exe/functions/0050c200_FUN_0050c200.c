
/* ==== FUN_0050c200 @ 0050c200 ==== 
 * signature: undefined4 __stdcall FUN_0050c200(int param_1, int * param_2)
 * body: 0050c200-0050c24f
 */

undefined4 FUN_0050c200(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = (int *)0x0;
  piVar3 = *(int **)(param_1 + 0xc);
  if (param_2 == (int *)0x0) {
    return 0;
  }
  do {
    piVar2 = piVar4;
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar1 = (int *)piVar3[2];
    bVar5 = piVar3 != param_2;
    piVar4 = piVar3;
    piVar3 = piVar1;
  } while (bVar5);
  if (piVar2 == (int *)0x0) {
    *(int **)(param_1 + 0xc) = piVar1;
  }
  else {
    piVar2[2] = (int)piVar1;
  }
  (**(code **)(*param_2 + 8))(param_2);
  return 0;
}




/* ==== FUN_00428845 @ 00428845 ==== 
 * signature: undefined4 __stdcall FUN_00428845(int param_1, int param_2, undefined4 * param_3)
 * body: 00428845-00428897
 */

undefined4 FUN_00428845(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  piVar1 = (int *)FUN_004b6b5b(0x1a);
  if (piVar1 == (int *)0x0) {
    *param_3 = 0;
    uVar2 = 0x80040002;
  }
  else {
    puVar3 = FUN_004287a9();
    *piVar1 = (int)puVar3;
    piVar1[2] = param_1;
    piVar1[3] = param_2;
    piVar1[4] = -1;
    *(undefined1 *)(piVar1 + 5) = 0;
    *(undefined4 *)((int)piVar1 + 0x16) = 0;
    (**(code **)(*piVar1 + 4))(piVar1);
    *param_3 = piVar1;
    uVar2 = 0;
  }
  return uVar2;
}



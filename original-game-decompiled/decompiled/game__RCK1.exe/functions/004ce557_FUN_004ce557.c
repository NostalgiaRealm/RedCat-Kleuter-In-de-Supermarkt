
/* ==== FUN_004ce557 @ 004ce557 ==== 
 * signature: int __stdcall FUN_004ce557(int * param_1, undefined4 * param_2)
 * body: 004ce557-004ce5db
 */

int FUN_004ce557(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = DAT_0052ab90;
  piVar2 = *(int **)(*(int *)*DAT_005385b0 + 6);
  piVar3 = *(int **)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x2a);
  DAT_0052ab90 = 0;
  if ((param_1 == (int *)0x0) || (piVar3 == param_1)) {
    if (*(int *)*piVar2 == *(int *)*piVar3) goto LAB_004ce5ca;
  }
  else {
    piVar2 = FUN_004a8bb7(7);
    *param_2 = piVar2;
    if (piVar2 == (int *)0x0) {
      DAT_0052ab90 = uVar1;
      return 0;
    }
    *(int *)*piVar2 = *(int *)*param_1 + 1;
    *(undefined2 *)(*piVar2 + 4) = 5;
    piVar3 = param_1;
  }
  FUN_0042a16a(piVar3,piVar2);
LAB_004ce5ca:
  DAT_0052ab90 = uVar1;
  return *piVar2 + 6;
}



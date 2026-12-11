
/* ==== FUN_0042b99c @ 0042b99c ==== 
 * signature: undefined4 __stdcall FUN_0042b99c(int param_1, short param_2, undefined4 * param_3)
 * body: 0042b99c-0042b9de
 */

undefined4 FUN_0042b99c(int param_1,short param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x8c);
    do {
      piVar1 = *(int **)*piVar3;
      if (((undefined4 *)*piVar3)[9] == (int)param_2) {
        uVar2 = *(undefined4 *)(*piVar3 + 0xc);
        *param_3 = *(undefined4 *)(*piVar3 + 8);
        param_3[1] = uVar2;
        return 1;
      }
      piVar3 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return 0;
}



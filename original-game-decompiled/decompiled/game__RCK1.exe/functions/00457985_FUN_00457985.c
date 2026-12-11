
/* ==== FUN_00457985 @ 00457985 ==== 
 * signature: undefined4 __stdcall FUN_00457985(int * param_1)
 * body: 00457985-00457a45
 */

undefined4 FUN_00457985(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)&DAT_005341b8) {
    piVar3 = (int *)(DAT_005386dc + 2);
    do {
      piVar2 = piVar3;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      piVar3 = (int *)*piVar2;
    } while (param_1 != (int *)*piVar2);
    DAT_005342d0 = DAT_005342d0 + -1;
    iVar1 = *param_1;
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      *(int **)(DAT_005386dc + 6) = piVar2;
    }
    if (*(int *)(DAT_005386dc + 2) == 0) {
      *(undefined4 *)(DAT_005386dc + 6) = 0;
      DAT_005342d0 = 0;
    }
    *(undefined2 *)(param_1 + 1) = 0xffff;
    if (DAT_005342d0 == 0) {
      DAT_0053832e = DAT_0053832e & 0x140;
    }
    return 1;
  }
  if (DAT_005341be == 8) {
    if (*DAT_005387e4 == DAT_005341c0) {
      *DAT_005387e4 = 0;
      piVar3 = DAT_005387b4;
    }
    else {
      if (*DAT_005387b4 != DAT_005341c0) {
        return 1;
      }
      *DAT_005387b4 = 0;
      piVar3 = DAT_005387e4;
    }
    if (*piVar3 == 0) {
      DAT_0053832e = DAT_0053832e & 0xfeff;
    }
  }
  return 1;
}



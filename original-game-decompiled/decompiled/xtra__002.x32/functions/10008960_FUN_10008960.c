
/* ==== FUN_10008960 @ 10008960 ==== 
 * signature: int __stdcall FUN_10008960(int * param_1)
 * body: 10008960-100089b2
 */

int FUN_10008960(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_10006240();
    return 1;
  }
  if (DAT_10014204 != (FARPROC)0x0) {
    bVar2 = FUN_10008a30(DAT_10014204);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_10014204)(param_1);
      return iVar3;
    }
  }
  return 0;
}




/* ==== FUN_100033c0 @ 100033c0 ==== 
 * signature: int __stdcall FUN_100033c0(int param_1)
 * body: 100033c0-100033fc
 */

int FUN_100033c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_100034e0(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100133a8 = DAT_100133a8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



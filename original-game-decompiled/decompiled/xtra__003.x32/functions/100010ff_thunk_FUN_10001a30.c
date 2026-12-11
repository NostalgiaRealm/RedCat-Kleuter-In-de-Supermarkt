
/* ==== thunk_FUN_10001a30 @ 100010ff ==== 
 * signature: int __stdcall thunk_FUN_10001a30(int param_1)
 * body: 100010ff-10001103
 * thunk to: FUN_10001a30
 */

int thunk_FUN_10001a30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10001b00();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_100133a8 = DAT_100133a8 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



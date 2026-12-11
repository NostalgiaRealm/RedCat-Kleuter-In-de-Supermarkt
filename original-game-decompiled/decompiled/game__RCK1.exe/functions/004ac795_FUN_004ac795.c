
/* ==== FUN_004ac795 @ 004ac795 ==== 
 * signature: int __stdcall FUN_004ac795(int param_1, int * param_2)
 * body: 004ac795-004ac82a
 */

int FUN_004ac795(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int *local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  local_8 = (int *)0x0;
  piVar2 = *(int **)(iVar1 + 0x18);
  *param_2 = 0;
  local_c = (**(code **)(*piVar2 + 0xa4))(piVar2,&local_8);
  if (local_c == 0) {
    piVar2 = *(int **)(iVar1 + 8);
    local_c = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_005252d0,&DAT_005252c0,param_2);
    if (local_c == 0) {
      local_c = (**(code **)(*(int *)*param_2 + 0x10))((int *)*param_2,local_8);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  if (local_c != 0) {
    piVar2 = (int *)*param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *param_2 = 0;
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return local_c;
}



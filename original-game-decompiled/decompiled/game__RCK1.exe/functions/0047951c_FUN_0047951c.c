
/* ==== FUN_0047951c @ 0047951c ==== 
 * signature: undefined __stdcall FUN_0047951c(int * param_1, int * param_2)
 * body: 0047951c-004795cc
 */

void FUN_0047951c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 local_8;
  
  local_c = *(int *)(*param_1 + 0x14);
  local_8 = *(undefined4 *)(*param_1 + 0x18);
  uVar1 = FUN_00482774(&local_c,param_2 + 1);
  if ((char)uVar1 == '\0') {
    param_2[1] = 0;
  }
  local_c = *(int *)(*param_1 + 0x1c);
  local_8 = *(undefined4 *)(*param_1 + 0x20);
  uVar1 = FUN_00482774(&local_c,param_2);
  if ((char)uVar1 == '\0') {
    *param_2 = 0;
  }
  local_c = *(int *)(*param_1 + 0x24);
  local_8 = *(undefined4 *)(*param_1 + 0x28);
  uVar1 = FUN_00482774(&local_c,param_2 + 3);
  if ((char)uVar1 == '\0') {
    param_2[3] = 0;
  }
  local_c = *(int *)(*param_1 + 0x2c);
  local_8 = *(undefined4 *)(*param_1 + 0x30);
  uVar1 = FUN_00482774(&local_c,param_2 + 2);
  if ((char)uVar1 == '\0') {
    param_2[2] = 0;
  }
  return;
}




/* ==== FUN_00413f8f @ 00413f8f ==== 
 * signature: undefined __stdcall FUN_00413f8f(int * param_1)
 * body: 00413f8f-00413fdc
 */

void FUN_00413f8f(int *param_1)

{
  uint uVar1;
  undefined4 local_4;
  
  uVar1 = FUN_00410420(*(uint *)(*param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    local_4 = 0x4d6f6f56;
  }
  else if (uVar1 == 1) {
    local_4 = 0;
  }
  if ((short)param_1[2] == 0xd) {
    **(undefined4 **)((int)param_1 + 10) = local_4;
    local_4 = 0;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
  }
  *(undefined4 *)((int)param_1 + 0x1a) = local_4;
  return;
}



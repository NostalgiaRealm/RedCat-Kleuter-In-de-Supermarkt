
/* ==== FUN_004083cd @ 004083cd ==== 
 * signature: undefined4 __stdcall FUN_004083cd(int param_1)
 * body: 004083cd-00408448
 */

undefined4 FUN_004083cd(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 local_14 [4];
  ushort local_10;
  int local_c;
  int local_8;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x20);
  if (*(int **)*piVar2 == (int *)0x0) {
    local_10 = 0;
    local_14[0] = 0;
    local_c = 0;
    local_8 = 0;
  }
  else {
    uVar1 = FUN_0044d813(*(int **)*piVar2,local_14);
  }
  local_10 = local_10 & 0x7ff;
  if ((local_c == 2) || ((local_c == 0 && (local_8 == 2)))) {
    local_10 = local_10 | 0x8000;
  }
  *(ushort *)(*piVar2 + 8) = local_10 | *(ushort *)(*piVar2 + 8) & 0x5800;
  *(undefined1 *)(*piVar2 + 10) = local_14[0];
  return uVar1;
}



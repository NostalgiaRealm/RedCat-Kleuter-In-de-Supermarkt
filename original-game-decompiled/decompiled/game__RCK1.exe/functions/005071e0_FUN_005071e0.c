
/* ==== FUN_005071e0 @ 005071e0 ==== 
 * signature: int * __stdcall FUN_005071e0(int param_1, int param_2)
 * body: 005071e0-00507455
 */

int * FUN_005071e0(int param_1,int param_2)

{
  SIZE_T SVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  SIZE_T SVar5;
  undefined4 *puVar6;
  int local_18;
  int *local_14;
  int *local_10;
  int local_c;
  undefined4 *local_8;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3,param_2);
    return piVar3;
  }
  uVar4 = param_2 + 3U & 0xfffffffc;
  SVar5 = uVar4 + 4;
  if ((*(int *)(param_1 + 0x24) <= (int)SVar5) &&
     (puVar6 = FUN_00508a50(SVar5), puVar6 != (undefined4 *)0x0)) {
    *puVar6 = 0;
    return puVar6 + 1;
  }
  local_14 = *(int **)(param_1 + 0x18);
  if ((local_14 == (int *)0x0) || (local_18 = *local_14, local_18 < (int)SVar5)) {
    local_8 = *(undefined4 **)(param_1 + 0x14);
    goto LAB_0050733a;
  }
  local_10 = *(int **)(param_1 + 0x1c);
LAB_00507263:
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (((int *)(local_18 + (int)local_14) < local_10 && (0 < *(int *)(local_18 + (int)local_14))))
  {
    local_18 = local_18 + *(int *)(local_18 + (int)local_14);
    *local_14 = local_18;
  }
  if ((int)SVar5 <= local_18) {
    if (local_18 < (int)(uVar4 + 0xc)) {
      *local_14 = -local_18;
      piVar3 = local_14 + 1;
      while (param_2 != 0) {
        local_c = param_2 + -1;
        *(undefined1 *)piVar3 = 0;
        piVar3 = (int *)((int)piVar3 + 1);
        param_2 = local_c;
      }
      return local_14 + 1;
    }
    *(undefined4 *)(param_1 + 0x18) = local_14;
    *(int **)(param_1 + 0x1c) = local_10;
    piVar3 = (int *)((int)local_14 + (local_18 - SVar5));
    *local_14 = local_18 - SVar5;
    *piVar3 = -SVar5;
    piVar3 = piVar3 + 1;
    piVar2 = piVar3;
    while (param_2 != 0) {
      local_c = param_2 + -1;
      *(undefined1 *)piVar2 = 0;
      piVar2 = (int *)((int)piVar2 + 1);
      param_2 = local_c;
    }
    return piVar3;
  }
  local_14 = (int *)((int)local_14 + local_18);
  do {
    while (local_10 <= local_14) {
LAB_0050744b:
      local_8 = (undefined4 *)*local_8;
LAB_0050733a:
      if (local_8 == (undefined4 *)0x0) {
        local_8 = FUN_00508a50(*(SIZE_T *)(param_1 + 0x20));
        if (local_8 == (undefined4 *)0x0) {
          puVar6 = FUN_00508a50(SVar5);
          if (puVar6 == (undefined4 *)0x0) {
            return (int *)0x0;
          }
          *puVar6 = 0;
          return puVar6 + 1;
        }
        *local_8 = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 **)(param_1 + 0x14) = local_8;
        SVar1 = *(SIZE_T *)(param_1 + 0x20);
        local_8[1] = SVar1;
        local_8[2] = SVar1 - 8;
      }
      local_14 = local_8 + 2;
      local_10 = (int *)(local_8[1] + (int)local_8);
    }
    local_18 = *local_14;
    if (0 < local_18) goto LAB_00507263;
    if (local_18 == 0) goto LAB_0050744b;
    local_14 = (int *)((int)local_14 - local_18);
  } while( true );
}



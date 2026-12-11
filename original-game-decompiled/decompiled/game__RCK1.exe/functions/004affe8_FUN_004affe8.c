
/* ==== FUN_004affe8 @ 004affe8 ==== 
 * signature: int __stdcall FUN_004affe8(int * param_1, int param_2, int * param_3)
 * body: 004affe8-004b013d
 */

int FUN_004affe8(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined1 local_13c [6];
  double local_136;
  undefined1 local_12e [258];
  double local_2c;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  local_2c = 1000.0 / (double)param_2;
  local_14 = 0;
  local_8 = (uint *)0x0;
  local_c = *(int *)(*param_3 + 8);
  local_8 = (uint *)FUN_0050471d(local_c * 0x24 + 4,2);
  if (local_8 == (uint *)0x0) {
    local_14 = -0x7ffbfffe;
  }
  else {
    local_18 = 0;
    *(int *)*local_8 = local_c;
    if (0 < local_c) {
      local_10 = 0;
      local_1c = 0;
      do {
        if (((param_3 != (int *)0x0) && (-1 < local_1c)) && (local_18 < *(int *)(*param_3 + 8))) {
          puVar2 = (undefined4 *)(*param_3 + 0x14 + local_1c);
          puVar3 = (undefined4 *)local_13c;
          for (iVar1 = 0x43; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
          if (local_136 <= 0.0) {
            local_24 = local_13c._2_4_;
            uStack_20 = 0;
          }
          lVar4 = __ftol();
          *(int *)(*local_8 + 4 + local_10) = (int)lVar4;
          FID_conflict__memcpy((void *)(*local_8 + local_10 + 8),local_12e,0x20);
        }
        local_10 = local_10 + 0x24;
        local_1c = local_1c + 0x10e;
        local_18 = local_18 + 1;
      } while (local_18 < local_c);
    }
    FUN_0042f17b(local_8);
    FUN_0042f392((int *)local_8);
    if ((param_1 != (int *)0x0) &&
       (iVar1 = (**(code **)(*param_1 + 0x18))(param_1,8,&local_8,4,s_ImportSound_Anchors_0052b0e8),
       iVar1 != 0)) {
      local_14 = iVar1;
    }
  }
  return local_14;
}



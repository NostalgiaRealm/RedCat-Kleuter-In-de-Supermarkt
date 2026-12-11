
/* ==== FUN_0044edef @ 0044edef ==== 
 * signature: undefined4 __stdcall FUN_0044edef(int * param_1, int * param_2, int * param_3)
 * body: 0044edef-0044f03d
 */

undefined4 FUN_0044edef(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EBP;
  undefined4 uVar4;
  int *local_2a;
  int local_26;
  int local_22;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  undefined4 local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_14 = 0xc;
  uVar4 = 0;
  local_6 = 0;
  if (DAT_0052903c == 0) {
    uVar4 = 0x80040014;
  }
  else {
    if (param_1 == (int *)0x0) {
      local_10 = (int *)FUN_0044e95e(0);
      local_14 = 1;
    }
    else {
      local_6 = FUN_0044e97c(param_1);
      local_10 = (int *)FUN_0044e85d(local_6);
      if (local_10 == (int *)0x0) {
        return 0x80040bc8;
      }
    }
    if (param_3 != (int *)0x0) {
      if (local_6 == 2) {
        (**(code **)*param_3)(param_3,&DAT_00524f40,&local_c);
        if (local_c == (int *)0x0) {
          return 0x80040001;
        }
        (**(code **)(*local_c + 0xc))(local_c,&local_2a);
        (**(code **)(*local_c + 8))(local_c);
      }
      else if (local_6 == 7) {
        (**(code **)*param_3)(param_3,&DAT_00524e90,&local_c);
        if (local_c == (int *)0x0) {
          return 0x80040001;
        }
        (**(code **)(*local_c + 0xc))(local_c,&local_2a);
        (**(code **)(*local_c + 8))(local_c);
      }
      else if (local_6 == 8) {
        local_2a = (int *)*param_3;
      }
      else if (local_6 == 9) {
        iVar2 = FUN_00456a7d(param_3,(undefined2 *)&local_2a);
        if (iVar2 != 0) {
          iVar2 = FUN_00456acb(param_3,(undefined2 *)&local_2a);
          if (iVar2 != 0) {
            return 0x80040001;
          }
          local_2a = (int *)CONCAT22(local_2a._2_2_,-(short)local_2a);
        }
      }
      else if (local_6 == 10) {
        local_2a = param_1;
      }
    }
    for (; local_14 < 0xd; local_14 = local_14 + 1) {
      local_18 = 0;
      local_1c = *(int *)(*local_10 + 8);
      piVar3 = (int *)(*local_10 + 0x18);
      if (0 < local_1c) {
        do {
          if ((int *)*piVar3 == param_2) {
            local_c = (int *)CONCAT13(1,(undefined3)local_c);
            if (param_3 != (int *)0x0) {
              if (local_6 == 2) {
                if (((*(int **)((int)piVar3 + 10) != local_2a) ||
                    (*(int *)((int)piVar3 + 0xe) != local_26)) ||
                   (*(int *)((int)piVar3 + 0x12) != local_22)) goto LAB_0044efde;
              }
              else {
                if (local_6 == 7) {
                  piVar1 = *(int **)((int)piVar3 + 10);
joined_r0x0044efb5:
                  if (piVar1 == local_2a) goto LAB_0044efe2;
                }
                else {
                  if (local_6 == 8) {
                    piVar1 = *(int **)((int)piVar3 + 10);
                    goto joined_r0x0044efb5;
                  }
                  if (local_6 == 9) {
                    if (*(short *)((int)piVar3 + 10) != (short)local_2a) goto LAB_0044efde;
                    goto LAB_0044efe2;
                  }
                  if ((local_6 != 10) ||
                     (iVar2 = FUN_00507030(local_2a,*(int **)((int)piVar3 + 10)), iVar2 != 0))
                  goto LAB_0044efe2;
                }
LAB_0044efde:
                local_c = (int *)((uint)local_c & 0xffffff);
              }
            }
LAB_0044efe2:
            if (local_c._3_1_ != '\0') {
              FUN_004fd4db(local_10,local_18);
              (**(code **)(*param_2 + 8))(param_2);
              FUN_0044ed78(local_10,local_18);
            }
          }
          piVar3 = (int *)((int)piVar3 + 0x16);
          local_18 = local_18 + 1;
        } while (local_18 < local_1c);
      }
      local_10 = (int *)FUN_0044e95e(local_14);
    }
  }
  return uVar4;
}



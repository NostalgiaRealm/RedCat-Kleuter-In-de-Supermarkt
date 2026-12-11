
/* ==== FUN_004ed96a @ 004ed96a ==== 
 * signature: undefined4 __stdcall FUN_004ed96a(int * param_1, int param_2, int * param_3)
 * body: 004ed96a-004edab3
 */

undefined4 FUN_004ed96a(int *param_1,int param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = 0;
  local_c = *(int *)(*param_1 + 4);
  iVar4 = 0;
  if (local_c != 0) {
    local_10 = local_c + -1;
    iVar4 = *(int *)(*param_1 + 0x10);
    if (-1 < iVar4) {
      FUN_004ed290(param_1,iVar4,&local_1c,&local_18);
      if (param_2 < local_1c) {
        sVar1 = -1;
      }
      else {
        sVar1 = 1;
        if (param_2 <= local_18) {
          sVar1 = 0;
        }
      }
      if (sVar1 == -1) {
        local_10 = iVar4 + -1;
      }
      else {
        if (sVar1 == 0) {
          FUN_004edb2c(param_1,param_2,iVar4);
          local_14 = 1;
          goto LAB_004eda8e;
        }
        if (sVar1 == 1) {
          local_8 = iVar4 + 1;
        }
      }
    }
    iVar4 = 0;
    if (((*(int *)(*param_1 + 0x1c) <= param_2) &&
        (iVar4 = local_c, param_2 <= *(int *)(*param_1 + 0x18 + local_c * 8))) &&
       (iVar2 = (local_8 + local_10) / 2, iVar4 = local_8, iVar2 != -1)) {
      do {
        iVar4 = local_8;
        if (local_10 < local_8) break;
        FUN_004ed290(param_1,iVar2,&local_18,&local_c);
        if (param_2 < local_18) {
          sVar1 = -1;
        }
        else {
          sVar1 = 1;
          if (param_2 <= local_c) {
            sVar1 = 0;
          }
        }
        if (sVar1 == -1) {
          local_10 = iVar2 + -1;
        }
        else {
          if (sVar1 == 0) {
            local_14 = 1;
            FUN_004edb2c(param_1,param_2,iVar2);
            iVar4 = iVar2;
            break;
          }
          if (sVar1 == 1) {
            local_8 = iVar2 + 1;
          }
        }
        iVar3 = (local_8 + local_10) / 2;
        bVar5 = iVar3 != iVar2;
        iVar4 = local_8;
        iVar2 = iVar3;
      } while (bVar5);
    }
  }
LAB_004eda8e:
  *param_3 = iVar4;
  return local_14;
}



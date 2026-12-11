
/* ==== FUN_00447274 @ 00447274 ==== 
 * signature: int __stdcall FUN_00447274(int param_1, short * param_2, int param_3, undefined4 * param_4, int * param_5, int param_6)
 * body: 00447274-004474a2
 */

int FUN_00447274(int param_1,short *param_2,int param_3,undefined4 *param_4,int *param_5,int param_6
                )

{
  int *piVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_5c [56];
  int local_24 [6];
  int local_c;
  undefined4 local_8;
  
  iVar7 = 0;
  local_c = FUN_0044b82a(param_2,(int)local_5c);
  if (local_c != 0) {
    return local_c;
  }
  if (param_3 == 0) {
    sVar3 = *(short *)(*(int *)*DAT_0052e5d8 + 0x20);
  }
  else {
    sVar3 = *(short *)(*(short *)(param_3 + 4) * 0x18 + 8 + *(int *)*DAT_0052e5d8);
  }
  piVar1 = (int *)(sVar3 * 0x168 + -0x148 + *DAT_0052b1c0);
  if (param_4 != (undefined4 *)0x0) {
    local_8 = CONCAT22((short)param_4[1],(short)*param_4);
    iVar7 = FUN_00417827(local_8);
  }
  if ((-1 < param_1) && (param_1 < 0x14)) {
    if (param_6 == 4) {
      puVar4 = FUN_004474cb(param_1);
      *param_5 = (int)puVar4;
      goto LAB_0044748e;
    }
    goto switchD_00447325_caseD_1c;
  }
  switch(param_1) {
  case 0x15:
    *param_5 = iVar7;
    goto LAB_0044748e;
  case 0x16:
    if ((piVar1 != (int *)0x0) && (param_6 == 4)) {
      if ((*piVar1 == 0) && (cVar2 = FUN_004b4b0f(), cVar2 == '\0')) {
        *param_5 = 1;
      }
      else {
        *param_5 = 0;
      }
      goto LAB_0044748e;
    }
    break;
  case 0x17:
    if ((piVar1 != (int *)0x0) && (param_6 == 4)) {
      if (*piVar1 == 0) {
        *param_5 = 0;
      }
      else {
        cVar2 = FUN_004276ff(*piVar1);
        *param_5 = (int)cVar2;
      }
      goto LAB_0044748e;
    }
    break;
  case 0x18:
    if ((iVar7 != 0) && (param_6 == 4)) {
      *param_5 = *(int *)(iVar7 + 4);
      goto LAB_0044748e;
    }
    break;
  case 0x19:
    if ((iVar7 != 0) && (param_6 == 0x18)) {
      _memset(param_5,0,0x18);
      if (0 < *(int *)(iVar7 + 4)) {
        FUN_00417f67(iVar7,0xd,param_5,0);
      }
      goto LAB_0044748e;
    }
    break;
  case 0x1a:
    if ((iVar7 != 0) && (param_6 == 0x18)) {
      sVar3 = 0;
      do {
        iVar5 = (int)sVar3;
        sVar3 = sVar3 + 1;
        param_5[iVar5] = -1;
      } while (sVar3 < 6);
      iVar5 = *(int *)(iVar7 + 4);
      if (0 < iVar5) {
        FUN_00417f67(iVar7,0xd,local_24,0);
        local_8 = local_8 & 0xffff;
        while (local_24[0] != 0) {
          iVar7 = FUN_0045dd0f((undefined4 *)*piVar1,local_24[0],iVar5);
          iVar6 = (int)local_8._2_2_;
          sVar3 = local_8._2_2_ + 1;
          local_8 = CONCAT22(sVar3,(undefined2)local_8);
          param_5[iVar6] = iVar7;
          local_24[0] = local_24[sVar3];
        }
      }
      goto LAB_0044748e;
    }
    break;
  case 0x1b:
    if (param_6 == 4) {
      *param_5 = (int)piVar1;
      goto LAB_0044748e;
    }
    break;
  case 0x1e:
    *param_5 = (int)&DAT_005355e4;
    goto LAB_0044748e;
  }
switchD_00447325_caseD_1c:
  local_c = -0x7ffbffff;
LAB_0044748e:
  FUN_0044b90a((int)local_5c);
  return local_c;
}



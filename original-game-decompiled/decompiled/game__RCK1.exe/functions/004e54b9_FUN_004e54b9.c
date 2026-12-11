
/* ==== FUN_004e54b9 @ 004e54b9 ==== 
 * signature: int __stdcall FUN_004e54b9(int * param_1, int * param_2, int param_3, int * param_4)
 * body: 004e54b9-004e58b6
 */

int FUN_004e54b9(int *param_1,int *param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  char cVar5;
  int iVar6;
  int *piVar7;
  longlong lVar8;
  int local_7c [17];
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  undefined8 local_24;
  undefined8 local_1c;
  int local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  iVar6 = 0;
  if (param_2 == (int *)0x0) {
    piVar7 = (int *)&DAT_00536dd0;
    piVar3 = (int *)&DAT_00536e18;
  }
  else {
    piVar7 = local_7c;
    FUN_004e4da8(param_1,param_2,local_7c);
    piVar3 = param_2;
  }
  if (0x1782 < param_3) {
    if (0x1782 < param_3) {
      if (param_3 < 0x1788) {
LAB_004e5537:
        iVar4 = FUN_004e603b(piVar3[1]);
        if (iVar4 == 6) {
          local_8 = param_4;
          if ((param_3 != 0x1783) &&
             (iVar6 = FUN_004e5188(param_1,param_2,0x1783,&local_2c,0x10), iVar6 == 0)) {
            if (param_3 == 0x1784) {
              local_28 = *param_4;
            }
            else if (param_3 == 0x1785) {
              local_2c = *param_4;
            }
            else if (param_3 == 0x1786) {
              local_24 = CONCAT44(local_24._4_4_,*param_4);
            }
            else if (param_3 == 0x1787) {
              local_24 = CONCAT44(*param_4,(int)local_24);
            }
            else if (param_3 == 0x178a) {
              local_24 = CONCAT44(local_24._4_4_,*param_4 + local_2c);
            }
            else if (param_3 == 0x178b) {
              local_24 = CONCAT44(*param_4 + local_28,(int)local_24);
            }
            local_8 = &local_2c;
          }
          FUN_004e5b93((int)piVar7,local_8);
          DAT_00536db8 = '\x01';
          FUN_004e7518(piVar7,0x1781,0,(int *)&DAT_00536db8,0);
        }
        else {
          iVar6 = 6;
        }
        goto LAB_004e5896;
      }
      if (0x1787 < param_3) {
        if (param_3 < 0x178a) {
          iVar6 = FUN_004e5188(param_1,param_2,0x1778,&local_c,8);
          if (iVar6 != 0) {
            return iVar6;
          }
          if (param_3 == 0x1788) {
            local_c = *param_4;
          }
          else if (param_3 == 0x1789) {
            local_8 = (int *)*param_4;
          }
          DAT_00536dc0 = local_c;
          DAT_00536dc4 = local_8;
          FUN_004e7518(piVar7,0x1778,0,&DAT_00536dc0,0);
          iVar6 = 0;
          goto LAB_004e5896;
        }
        if ((0x1789 < param_3) && (param_3 < 0x178c)) goto LAB_004e5537;
      }
    }
    iVar6 = 6;
    goto LAB_004e5896;
  }
  if (param_3 == 3) {
    iVar6 = FUN_004e3ece(piVar7);
    if (iVar6 == 8) {
      FUN_004e7518(piVar7,3,1,&DAT_00536dc8,4);
      local_24 = CONCAT44(DAT_00536dc8,(int)local_24);
      local_8 = (int *)*param_4;
      bVar1 = FUN_004e58fa(DAT_00536dc8);
      local_38 = CONCAT31(extraout_var,bVar1);
      bVar1 = FUN_004e58fa(local_8);
      FUN_004e7518(piVar7,0x1779,1,&DAT_00536dc0,8);
      local_34 = DAT_00536dc0;
      local_14 = DAT_00536dc0;
      local_30 = DAT_00536dc4;
      local_10 = DAT_00536dc4;
      local_1c = FUN_004e58b7(local_8);
      if (((local_38 == 0) || (CONCAT31(extraout_var_00,bVar1) == 0)) ||
         (FUN_004e7518(piVar7,0x177c,1,(int *)&DAT_00536db8,1), DAT_00536db8 == '\0')) {
        bVar2 = FUN_00417985(local_8,8);
        if (CONCAT31(extraout_var_01,bVar2) == 0) {
          bVar2 = FUN_00417985(local_24._4_4_,8);
          if ((CONCAT31(extraout_var_02,bVar2) == 0) || (CONCAT31(extraout_var_00,bVar1) == 0)) {
            local_14 = (int)local_1c;
            local_10 = local_1c._4_4_;
          }
          else if ((local_14 != (int)local_1c) || (local_10 != local_1c._4_4_)) {
            cVar5 = '\x01';
            goto LAB_004e5830;
          }
LAB_004e582e:
          cVar5 = '\0';
        }
        else {
          cVar5 = '\x01';
        }
      }
      else {
        FUN_004e7518(piVar7,3,1,&DAT_00536dc8,4);
        local_24 = FUN_004e58b7(DAT_00536dc8);
        if ((int)local_24 != 0) {
          lVar8 = __ftol();
          local_14 = (int)lVar8;
        }
        if (local_24._4_4_ != 0) {
          lVar8 = __ftol();
          local_10 = (int *)lVar8;
        }
        if ((local_14 == (int)local_1c) && (local_10 == local_1c._4_4_)) goto LAB_004e582e;
        cVar5 = '\x01';
      }
LAB_004e5830:
      DAT_00536dc0 = local_14;
      DAT_00536dc4 = local_10;
      FUN_004e7518(piVar7,0x1779,0,&DAT_00536dc0,0);
      iVar6 = 0x177c;
      DAT_00536db8 = cVar5;
      goto LAB_004e5880;
    }
  }
  else if ((param_3 == 0x1773) ||
          ((0x1775 < param_3 && ((param_3 < 0x1778 || ((0x1778 < param_3 && (param_3 < 0x177b)))))))
          ) {
    DAT_00536db8 = '\x01';
    iVar6 = 0x1781;
LAB_004e5880:
    FUN_004e7518(piVar7,iVar6,0,(int *)&DAT_00536db8,0);
  }
  iVar6 = FUN_004e7518(piVar7,param_3,0,param_4,0);
LAB_004e5896:
  if ((iVar6 == 0) && (param_2 != (int *)0x0)) {
    FUN_004e4f50(param_1,param_2,piVar7);
  }
  return iVar6;
}




/* ==== FUN_004e5188 @ 004e5188 ==== 
 * signature: int __stdcall FUN_004e5188(int * param_1, int * param_2, int param_3, int * param_4, uint param_5)
 * body: 004e5188-004e54b8
 */

int FUN_004e5188(int *param_1,int *param_2,int param_3,int *param_4,uint param_5)

{
  short sVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_ec [9];
  int local_c8 [17];
  int local_84 [16];
  undefined1 local_42;
  undefined4 local_40 [8];
  int local_20;
  undefined2 local_1c;
  short sStack_1a;
  undefined4 uStack_18;
  int local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_14 = 0;
  if (param_2 == (int *)0x0) {
    local_8 = (int *)&DAT_00536e18;
    piVar7 = (int *)&DAT_00536dd0;
  }
  else {
    piVar7 = local_c8;
    FUN_004e4da8(param_1,param_2,local_c8);
    local_8 = param_2;
  }
  if (param_3 < 0x1783) {
    iVar4 = FUN_004e7518(piVar7,param_3,1,param_4,param_5);
    return iVar4;
  }
  if (0x1782 < param_3) {
    if (param_3 < 0x1788) {
LAB_004e5213:
      local_c = local_8 + 1;
      iVar4 = FUN_004e603b(*local_c);
      if (iVar4 != 6) {
        return 6;
      }
      piVar2 = (int *)*param_1;
      FUN_004e7518(piVar7,0x1772,1,&DAT_00536dbc,4);
      if (DAT_00536dbc == 0) {
        _memset(param_4,0,param_5);
        return local_14;
      }
      sStack_1a = FUN_004e60ab(*local_c);
      local_10 = 0;
      uStack_18 = (undefined4 *)CONCAT22(uStack_18._2_2_,(undefined2)uStack_18);
      if ((*(int **)((int)piVar2 + 0x5f76) != (int *)0x0) &&
         (uStack_18 = (undefined4 *)CONCAT22(uStack_18._2_2_,(undefined2)uStack_18),
         *(int *)((int)piVar2 + 0x5f8a) != 0)) {
        iVar4 = FUN_004674af(*(int **)((int)piVar2 + 0x5f76),local_8,(int)local_84);
        if (iVar4 != 0) {
          local_10 = (uint)*(byte *)((int)piVar2 + 0x5f2b);
          *(undefined1 *)((int)piVar2 + 0x5f2b) = 1;
          local_42 = 0;
          if (*(char *)((int)piVar2 + 0x5f2b) == '\0') {
            iVar4 = FUN_004e6015(*local_c);
            iVar4 = iVar4 * 0x18 + 0x90;
          }
          else {
            iVar4 = FUN_004e6015(*local_c);
            iVar4 = iVar4 * 0x18 + 0x1020;
          }
          uStack_18 = (undefined4 *)(iVar4 + (int)piVar2);
          puVar8 = uStack_18;
          puVar9 = local_40;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          piVar7 = local_84;
          iVar4 = FUN_004e6015(*local_c);
          FUN_004e4a85((int)piVar2,iVar4,piVar7);
          uVar3 = (undefined1)local_10;
          local_10 = 1;
          *(undefined1 *)((int)piVar2 + 0x5f2b) = uVar3;
        }
      }
      if (local_10 == 0) {
        FUN_004e7bf3(param_1,*local_8);
        FUN_004e4138(piVar2,*local_8,0);
      }
      FUN_00432631(sStack_1a,0xc,0,(int)piVar2,local_ec);
      iVar4 = (int)sStack_1a;
      iVar5 = (int)*(short *)((int)piVar2 + iVar4 * 8 + 0x1b4a);
      local_20 = (int)*(short *)((int)piVar2 + iVar4 * 8 + 0x1b4e);
      iVar6 = (int)(short)piVar2[iVar4 * 2 + 0x6d2];
      sVar1 = (short)(piVar2 + iVar4 * 2 + 0x6d2)[1];
      if (local_10 != 0) {
        puVar8 = local_40;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *uStack_18 = *puVar8;
          puVar8 = puVar8 + 1;
          uStack_18 = uStack_18 + 1;
        }
      }
      if (param_3 == 0x1783) {
        *param_4 = iVar5;
        param_4[1] = iVar6;
        param_4[2] = local_20;
        param_4[3] = (int)sVar1;
        return local_14;
      }
      if (param_3 == 0x1784) {
        *param_4 = iVar6;
        return local_14;
      }
      if (param_3 == 0x1785) {
        *param_4 = iVar5;
        return local_14;
      }
      if (param_3 == 0x1786) {
        *param_4 = local_20;
        return local_14;
      }
      if (param_3 == 0x1787) {
        *param_4 = (int)sVar1;
        return local_14;
      }
      if (param_3 == 0x178a) {
        *param_4 = local_20 - iVar5;
        return local_14;
      }
      if (param_3 != 0x178b) {
        return local_14;
      }
      *param_4 = sVar1 - iVar6;
      return local_14;
    }
    if (0x1787 < param_3) {
      if (param_3 < 0x178a) {
        iVar4 = FUN_004e603b(local_8[1]);
        if (iVar4 != 6) {
          return local_14;
        }
        if ((param_5 < 4) || (iVar4 = FUN_004e7518(piVar7,0x1778,1,&local_20,8), iVar4 != 0)) {
          _memset(param_4,0,param_5);
          return local_14;
        }
        if (param_3 == 0x1788) {
          *param_4 = local_20;
          return local_14;
        }
        if (param_3 != 0x1789) {
          return local_14;
        }
        *param_4 = CONCAT22(sStack_1a,local_1c);
        return local_14;
      }
      if ((0x1789 < param_3) && (param_3 < 0x178c)) goto LAB_004e5213;
    }
  }
  return 6;
}



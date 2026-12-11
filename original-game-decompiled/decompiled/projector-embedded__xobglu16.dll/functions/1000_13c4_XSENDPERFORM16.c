
/* ==== XSENDPERFORM16 @ 1000:13c4 ==== 
 * signature: undefined2 __stdcall16far XSENDPERFORM16(int param_1, undefined2 param_2, uint param_3, undefined2 param_4, uint param_5, int param_6)
 * body: 1000:13c4-1000:1ace
 */

/* WARNING: Removing unreachable block (ram,0x10001909) */

undefined2 __stdcall16far
XSENDPERFORM16(int param_1,undefined2 param_2,uint param_3,undefined2 param_4,uint param_5,
              int param_6)

{
  undefined2 *puVar1;
  longdouble *plVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar6;
  long lVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 local_6c;
  undefined4 local_5c;
  uint local_50;
  int local_4e;
  undefined2 local_4a [32];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  local_4a[0] = 0;
  local_4a[1] = 0;
  FUN_1018_016a((undefined2 *)CONCAT22(unaff_SS,local_4a + 2),0,0x3c);
  local_4e = 0;
  for (local_50 = 1; (local_4e < param_6 || ((local_4e <= param_6 && (local_50 <= param_5))));
      local_50 = local_50 + 1) {
    lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
    if (*(int *)(param_3 + (int)lVar6) == 10) {
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      iVar5 = param_3 + (int)lVar6;
      uVar4 = *(undefined2 *)(iVar5 + 2);
      uVar3 = *(undefined2 *)(iVar5 + 4);
      iVar5 = FUN_1018_015e();
      *(undefined2 *)((int)local_4a + iVar5) = uVar4;
      *(undefined2 *)((int)local_4a + iVar5 + 2) = uVar3;
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      GLOBALFIX(0x1018,*(undefined2 *)(param_3 + (int)lVar6 + 4));
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      uVar9 = *(uint *)(param_3 + (int)lVar6 + 2);
      lVar6 = GETSELECTORBASE();
      lVar6 = lVar6 + (ulong)uVar9;
      lVar7 = FUN_1018_012c(local_50,local_4e,6,0);
      iVar5 = param_3 + (int)lVar7;
      *(undefined2 *)(iVar5 + 2) = (int)lVar6;
      *(undefined2 *)(iVar5 + 4) = (int)((ulong)lVar6 >> 0x10);
    }
    else {
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      if (((*(int *)(param_3 + (int)lVar6) == 1) ||
          (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 3)) ||
         ((lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 5 ||
          (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 9)))) {
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        uVar4 = *(undefined2 *)(iVar5 + 2);
        uVar3 = *(undefined2 *)(iVar5 + 4);
        iVar5 = FUN_1018_015e();
        *(undefined2 *)((int)local_4a + iVar5) = uVar4;
        *(undefined2 *)((int)local_4a + iVar5 + 2) = uVar3;
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        if (*(int *)(param_3 + (int)lVar6) == 9) {
          lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
          iVar5 = param_3 + (int)lVar6;
          uVar4 = *(undefined2 *)(iVar5 + 4);
          puVar1 = (undefined2 *)*(undefined2 *)(iVar5 + 2);
          plVar2 = (longdouble *)*puVar1;
          uVar4 = puVar1[1];
          local_6c = (longdouble *)CONCAT22(uVar4,plVar2);
          *(double *)CONCAT22(uVar4,plVar2) = (double)*local_6c;
        }
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        uVar4 = *(undefined2 *)(iVar5 + 4);
        uVar3 = FUN_1000_08f6(*(int *)(iVar5 + 2));
        FUN_1010_0093();
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        *(undefined2 *)(iVar5 + 2) = uVar3;
        *(undefined2 *)(iVar5 + 4) = uVar4;
      }
    }
    local_4e = local_4e + (uint)(0xfffe < local_50);
  }
  local_a = FUN_1000_08f6(param_1);
  local_8 = param_2;
  GLOBALFIX(0x1000,param_4);
  uVar8 = param_4;
  lVar6 = GETSELECTORBASE();
  lVar6 = lVar6 + (ulong)param_3;
  uVar10 = CONCAT22(param_6,param_5);
  uVar4 = local_a;
  uVar3 = local_8;
  FUN_1010_0034();
  GLOBALUNFIX(0x1010,param_4,uVar4,uVar3,lVar6,uVar10,uVar8);
  local_4e = 0;
  for (local_50 = 1; (local_4e < param_6 || ((local_4e <= param_6 && (local_50 <= param_5))));
      local_50 = local_50 + 1) {
    lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
    if (*(int *)(param_3 + (int)lVar6) == 10) {
      iVar5 = FUN_1018_015e();
      GLOBALUNFIX(0x1018,*(undefined2 *)((int)local_4a + iVar5 + 2));
      iVar5 = FUN_1018_015e();
      uVar4 = *(undefined2 *)((int)local_4a + iVar5);
      uVar3 = *(undefined2 *)((int)local_4a + iVar5 + 2);
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      iVar5 = param_3 + (int)lVar6;
      *(undefined2 *)(iVar5 + 2) = uVar4;
      *(undefined2 *)(iVar5 + 4) = uVar3;
    }
    else {
      lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
      if ((((*(int *)(param_3 + (int)lVar6) == 1) ||
           (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 3)) ||
          (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 5)) ||
         (lVar6 = FUN_1018_012c(local_50,local_4e,6,0), *(int *)(param_3 + (int)lVar6) == 9)) {
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        *(undefined2 *)(param_3 + (int)lVar6) = 9;
        FUN_1018_012c(local_50,local_4e,6,0);
        FUN_1010_0093();
        uVar9 = 0;
        uVar8 = 10;
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        uVar4 = *(undefined2 *)(iVar5 + 2);
        uVar3 = *(undefined2 *)(iVar5 + 4);
        iVar5 = FUN_1018_015e();
        FUN_1000_07bc((undefined2 *)*(undefined2 *)((int)local_4a + iVar5),
                      *(undefined2 *)((int)local_4a + iVar5 + 2),uVar4,uVar3,uVar8,uVar9);
        iVar5 = FUN_1018_015e();
        uVar4 = *(undefined2 *)((int)local_4a + iVar5 + 2);
        plVar2 = (longdouble *)*(undefined2 *)*(undefined2 *)((int)local_4a + iVar5);
        uVar4 = ((undefined2 *)*(undefined2 *)((int)local_4a + iVar5))[1];
        local_5c = (longdouble *)CONCAT22(uVar4,plVar2);
        *(longdouble *)CONCAT22(uVar4,plVar2) = (longdouble)*(double *)local_5c;
        iVar5 = FUN_1018_015e();
        uVar4 = *(undefined2 *)((int)local_4a + iVar5);
        uVar3 = *(undefined2 *)((int)local_4a + iVar5 + 2);
        lVar6 = FUN_1018_012c(local_50,local_4e,6,0);
        iVar5 = param_3 + (int)lVar6;
        *(undefined2 *)(iVar5 + 2) = uVar4;
        *(undefined2 *)(iVar5 + 4) = uVar3;
      }
    }
    local_4e = local_4e + (uint)(0xfffe < local_50);
  }
  return 0;
}



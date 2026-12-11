
/* ==== THUNKCALLGENERAL16 @ 1000:1c2a ==== 
 * signature: undefined4 __stdcall16far THUNKCALLGENERAL16(undefined2 param_1, undefined2 param_2, undefined * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1000:1c2a-1000:24c5
 */

undefined4 __stdcall16far
THUNKCALLGENERAL16(undefined2 param_1,undefined2 param_2,undefined *param_3,undefined2 param_4,
                  undefined2 param_5,undefined2 param_6,undefined2 param_7,uint param_8,int param_9)

{
  double dVar1;
  longdouble lVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_BP;
  undefined4 uVar9;
  long lVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined2 *local_78;
  undefined4 local_74;
  uint local_68;
  int local_66;
  undefined1 local_64 [80];
  code *local_14;
  code *local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  local_14 = (code *)param_3;
  local_12 = (code *)param_4;
  FUN_1000_0000();
  local_e = param_1;
  local_c = param_2;
  uVar9 = FUN_1010_008e();
  uVar7 = (uint)((ulong)uVar9 >> 0x10);
  puVar3 = FUN_1000_054e(local_e,local_c,(int)uVar9,uVar7);
  FUN_1000_0000();
  if ((puVar3 == (undefined2 *)0x0) && (uVar7 == 0)) {
    FUN_1000_0000();
    local_a = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    lVar10 = FUN_1018_012c(param_8 + 1,param_9 + (uint)(0xfffe < param_8),6,0);
    local_10 = FUN_1000_030c(param_6,param_7,(int)lVar10,(int)((ulong)lVar10 >> 0x10),uVar12,uVar14)
    ;
    uVar12 = 0;
    piVar4 = (int *)FUN_1018_015e();
    local_74 = (int *)CONCAT22(uVar12,piVar4);
    local_66 = 0;
    for (local_68 = 1; (local_66 < param_9 || ((local_66 <= param_9 && (local_68 <= param_8))));
        local_68 = local_68 + 1) {
      lVar10 = FUN_1018_012c(local_68,local_66,6,0);
      if (*(int *)((int)piVar4 + (int)lVar10) == 10) {
        FUN_1000_0000();
        uVar15 = 0;
        uVar13 = 0;
        uVar11 = 0;
        uVar14 = 0x100;
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        FUN_1000_030c(*(undefined2 *)((int)piVar4 + (int)lVar10 + 2),
                      *(undefined2 *)((int)piVar4 + (int)lVar10 + 4),uVar14,uVar11,uVar13,uVar15);
        uVar11 = 0;
        uVar14 = FUN_1018_015e();
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        *(undefined2 *)((int)piVar4 + (int)lVar10 + 2) = uVar14;
        *(undefined2 *)((int)piVar4 + (int)lVar10 + 4) = uVar11;
      }
      else {
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        if ((((*(int *)((int)piVar4 + (int)lVar10) == 1) ||
             (lVar10 = FUN_1018_012c(local_68,local_66,6,0),
             *(int *)((int)piVar4 + (int)lVar10) == 3)) ||
            (lVar10 = FUN_1018_012c(local_68,local_66,6,0), *(int *)((int)piVar4 + (int)lVar10) == 5
            )) || (lVar10 = FUN_1018_012c(local_68,local_66,6,0),
                  *(int *)((int)piVar4 + (int)lVar10) == 9)) {
          FUN_1000_0000();
          FUN_1018_012c(local_68,local_66,6,0);
          uVar9 = FUN_1010_008e();
          _WSPRINTF(0x1010,local_64);
          FUN_1000_0000();
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          iVar8 = *(int *)((int)piVar4 + (int)lVar10 + 4);
          puVar5 = FUN_1000_054e(*(undefined2 *)((int)piVar4 + (int)lVar10 + 2),iVar8,(int)uVar9,
                                 (uint)((ulong)uVar9 >> 0x10));
          if ((puVar5 == (undefined2 *)0x0) && (iVar8 == 0)) {
            FUN_1000_0000();
          }
          else {
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            *(undefined2 *)((int)piVar4 + (int)lVar10 + 2) = puVar5;
            *(int *)((int)piVar4 + (int)lVar10 + 4) = iVar8;
          }
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          if (*(int *)((int)piVar4 + (int)lVar10) == 9) {
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
            puVar5 = (undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2);
            local_80 = (double *)CONCAT22(puVar5[1],(double *)*puVar5);
            dVar1 = *local_80;
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            XMEM_SETSIZE16(10,0,(undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2),
                           *(undefined2 *)((int)piVar4 + (int)lVar10 + 4));
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
            puVar5 = (undefined2 *)*(int *)((int)piVar4 + (int)lVar10 + 2);
            local_8c = (longdouble *)CONCAT22(puVar5[1],(longdouble *)*puVar5);
            *local_8c = (longdouble)dVar1;
          }
        }
      }
      local_66 = local_66 + (uint)(0xfffe < local_68);
    }
    local_a = (*local_14)(0x1018,puVar3,uVar7,0x30c,0x1028,piVar4,uVar12,param_8,param_9);
    local_66 = 0;
    for (local_68 = 1; (local_66 < param_9 || ((local_66 <= param_9 && (local_68 <= param_8))));
        local_68 = local_68 + 1) {
      lVar10 = FUN_1018_012c(local_68,local_66,6,0);
      if (*(int *)((int)piVar4 + (int)lVar10) == 10) {
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        iVar8 = *(int *)((int)piVar4 + (int)lVar10 + 4);
        uVar9 = GETSELECTORBASE(0x1018,iVar8);
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        *(undefined2 *)((int)piVar4 + (int)lVar10 + 2) = (int)uVar9;
        *(undefined2 *)((int)piVar4 + (int)lVar10 + 4) = (int)((ulong)uVar9 >> 0x10);
        FUN_1000_0370(iVar8);
      }
      else {
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        if (*(int *)((int)piVar4 + (int)lVar10) != 1) {
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          if (*(int *)((int)piVar4 + (int)lVar10) != 3) {
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            if (*(int *)((int)piVar4 + (int)lVar10) != 5) {
              lVar10 = FUN_1018_012c(local_68,local_66,6,0);
              if (*(int *)((int)piVar4 + (int)lVar10) != 9) goto LAB_1000_236f;
            }
          }
        }
        lVar10 = FUN_1018_012c(local_68,local_66,6,0);
        local_78 = (undefined2 *)*(int *)((int)piVar4 + (int)lVar10 + 2);
        if ((local_78 != (undefined2 *)0x0) || (*(int *)((int)piVar4 + (int)lVar10 + 4) != 0)) {
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          uVar14 = (undefined2)((ulong)lVar10 >> 0x10);
          if (*(int *)((int)piVar4 + (int)lVar10) == 9) {
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
            puVar5 = (undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2);
            lVar2 = *(longdouble *)CONCAT22(puVar5[1],(longdouble *)*puVar5);
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2),
                           *(undefined2 *)((int)piVar4 + (int)lVar10 + 4));
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
            puVar5 = (undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2);
            local_88 = (double *)CONCAT22(puVar5[1],(double *)*puVar5);
            *local_88 = (double)lVar2;
            lVar10 = FUN_1018_012c(local_68,local_66,6,0);
            local_78 = (undefined2 *)*(undefined2 *)((int)piVar4 + (int)lVar10 + 2);
            uVar14 = *(undefined2 *)((int)piVar4 + (int)lVar10 + 4);
          }
          uVar11 = FUN_1000_08f6((int)local_78);
          lVar10 = FUN_1018_012c(local_68,local_66,6,0);
          *(undefined2 *)((int)piVar4 + (int)lVar10 + 2) = uVar11;
          *(undefined2 *)((int)piVar4 + (int)lVar10 + 4) = uVar14;
          FUN_1000_0764(local_78);
        }
      }
LAB_1000_236f:
      local_66 = local_66 + (uint)(0xfffe < local_68);
    }
    if ((((*local_74 == 1) || (*local_74 == 3)) || (*local_74 == 5)) || (*local_74 == 9)) {
      if (*local_74 == 9) {
        lVar2 = *(longdouble *)
                 CONCAT22(((undefined2 *)piVar4[1])[1],(longdouble *)*(undefined2 *)piVar4[1]);
        XMEM_SETSIZE16(8,0,(undefined2 *)piVar4[1],piVar4[2]);
        local_88 = (double *)
                   CONCAT22(((undefined2 *)piVar4[1])[1],(double *)*(undefined2 *)piVar4[1]);
        *local_88 = (double)lVar2;
      }
      iVar8 = piVar4[2];
      iVar6 = FUN_1000_08f6(piVar4[1]);
      FUN_1000_0764((undefined2 *)piVar4[1]);
      piVar4[1] = iVar6;
      piVar4[2] = iVar8;
    }
    else {
      FUN_1000_0000();
    }
    FUN_1000_0370(local_10);
    FUN_1000_0764(puVar3);
    FUN_1000_0000();
  }
  return local_a;
}



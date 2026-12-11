
/* ==== THUNKCALLFIXED16 @ 1000:24c6 ==== 
 * signature: undefined2 * __stdcall16far THUNKCALLFIXED16(undefined2 param_1, undefined2 param_2, undefined * param_3, undefined2 param_4, undefined2 param_5, uint param_6, int param_7, uint param_8, int param_9)
 * body: 1000:24c6-1000:2e79
 */

undefined2 * __stdcall16far
THUNKCALLFIXED16(undefined2 param_1,undefined2 param_2,undefined *param_3,undefined2 param_4,
                undefined2 param_5,uint param_6,int param_7,uint param_8,int param_9)

{
  double dVar1;
  longdouble lVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  int unaff_BP;
  undefined2 unaff_SS;
  bool bVar9;
  undefined4 uVar10;
  long lVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 local_c8;
  undefined4 local_b4;
  uint local_a8;
  int local_a6;
  undefined1 local_a4 [80];
  int local_54 [5];
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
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
  uVar10 = FUN_1010_008e();
  uVar8 = (uint)((ulong)uVar10 >> 0x10);
  puVar4 = FUN_1000_054e(local_e,local_c,(int)uVar10,uVar8);
  _WSPRINTF(0x1000,local_a4);
  if ((puVar4 == (undefined2 *)0x0) && (uVar8 == 0)) {
    FUN_1000_0000();
    local_a = (undefined2 *)0x0;
  }
  else {
    uVar15 = 0;
    uVar13 = 0;
    lVar11 = FUN_1018_012c(param_8 + 1,param_9 + (uint)(0xfffe < param_8),6,0);
    local_10 = FUN_1000_030c(param_6 - 6,param_7 + -1 + (uint)(5 < param_6),(int)lVar11,
                             (int)((ulong)lVar11 >> 0x10),uVar13,uVar15);
    uVar13 = 0;
    piVar5 = (int *)FUN_1018_015e();
    local_a8 = 0;
    local_a6 = 0;
    while( true ) {
      if ((param_9 <= local_a6) && ((param_9 < local_a6 || (param_8 <= local_a8)))) break;
      lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
      if (*(int *)((int)piVar5 + (int)lVar11 + 6) == 10) {
        uVar16 = 0;
        uVar14 = 0;
        uVar12 = 0;
        uVar15 = 0x100;
        lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
        FUN_1000_030c(*(undefined2 *)((int)piVar5 + (int)lVar11 + 8),
                      *(undefined2 *)((int)piVar5 + (int)lVar11 + 10),uVar15,uVar12,uVar14,uVar16);
        uVar12 = 0;
        uVar15 = FUN_1018_015e();
        iVar7 = FUN_1018_015e();
        *(undefined2 *)((int)local_54 + iVar7) = uVar15;
        *(undefined2 *)((int)local_54 + iVar7 + 2) = uVar12;
      }
      else {
        lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
        if ((((*(int *)((int)piVar5 + (int)lVar11 + 6) == 1) ||
             (lVar11 = FUN_1018_012c(local_a8,local_a6,6,0),
             *(int *)((int)piVar5 + (int)lVar11 + 6) == 3)) ||
            (lVar11 = FUN_1018_012c(local_a8,local_a6,6,0),
            *(int *)((int)piVar5 + (int)lVar11 + 6) == 5)) ||
           (lVar11 = FUN_1018_012c(local_a8,local_a6,6,0),
           *(int *)((int)piVar5 + (int)lVar11 + 6) == 9)) {
          FUN_1018_012c(local_a8,local_a6,6,0);
          uVar10 = FUN_1010_008e();
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          uVar15 = *(undefined2 *)((int)piVar5 + (int)lVar11 + 10);
          puVar6 = FUN_1000_054e(*(undefined2 *)((int)piVar5 + (int)lVar11 + 8),uVar15,(int)uVar10,
                                 (uint)((ulong)uVar10 >> 0x10));
          iVar7 = FUN_1018_015e();
          *(undefined2 *)((int)local_54 + iVar7) = puVar6;
          *(undefined2 *)((int)local_54 + iVar7 + 2) = uVar15;
          iVar7 = FUN_1018_015e();
          if ((*(int *)((int)local_54 + iVar7) == 0) && (*(int *)((int)local_54 + iVar7 + 2) == 0))
          {
            OUTPUTDEBUGSTRING(0x1018,0x4ea);
          }
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          if (*(int *)((int)piVar5 + (int)lVar11 + 6) == 9) {
            iVar7 = FUN_1018_015e();
            uVar15 = *(undefined2 *)((int)local_54 + iVar7 + 2);
            dVar1 = *(double *)
                     CONCAT22(((undefined2 *)*(undefined2 *)((int)local_54 + iVar7))[1],
                              (double *)*(undefined2 *)*(undefined2 *)((int)local_54 + iVar7));
            iVar7 = FUN_1018_015e();
            XMEM_SETSIZE16(10,0,(undefined2 *)*(undefined2 *)((int)local_54 + iVar7),
                           *(undefined2 *)((int)local_54 + iVar7 + 2));
            iVar7 = FUN_1018_015e();
            uVar15 = *(undefined2 *)((int)local_54 + iVar7 + 2);
            local_c8 = (longdouble *)
                       CONCAT22(((undefined2 *)*(int *)((int)local_54 + iVar7))[1],
                                (longdouble *)*(undefined2 *)*(int *)((int)local_54 + iVar7));
            *local_c8 = (longdouble)dVar1;
          }
        }
        else {
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          uVar15 = *(undefined2 *)((int)piVar5 + (int)lVar11 + 8);
          uVar12 = *(undefined2 *)((int)piVar5 + (int)lVar11 + 10);
          iVar7 = FUN_1018_015e();
          *(undefined2 *)((int)local_54 + iVar7) = uVar15;
          *(undefined2 *)((int)local_54 + iVar7 + 2) = uVar12;
        }
      }
      bVar9 = 0xfffe < local_a8;
      local_a8 = local_a8 + 1;
      local_a6 = local_a6 + (uint)bVar9;
    }
    if ((param_8 == 0) && (param_9 == 0)) {
      uVar15 = 0x1028;
      OUTPUTDEBUGSTRING(0x1018,0x508);
      local_a = (undefined2 *)(*local_14)(0x1030,puVar4,uVar8,0x30c,0x1028,uVar15);
    }
    else if ((param_8 == 1) && (param_9 == 0)) {
      local_a = (undefined2 *)(*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_54[0],local_54[1]);
    }
    else if ((param_8 == 2) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_54[2],local_54[3],local_54[0],
                            local_54[1]);
    }
    else if ((param_8 == 3) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_54[4],local_4a,local_54[2],
                            local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 4) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_48,local_46,local_54[4],local_4a,
                            local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 5) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_44,local_42,local_48,local_46,
                            local_54[4],local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 6) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_40,local_3e,local_44,local_42,
                            local_48,local_46,local_54[4],local_4a,local_54[2],local_54[3],
                            local_54[0],local_54[1]);
    }
    else if ((param_8 == 7) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_3c,local_3a,local_40,local_3e,
                            local_44,local_42,local_48,local_46,local_54[4],local_4a,local_54[2],
                            local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 8) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_38,local_36,local_3c,local_3a,
                            local_40,local_3e,local_44,local_42,local_48,local_46,local_54[4],
                            local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 9) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_34,local_32,local_38,local_36,
                            local_3c,local_3a,local_40,local_3e,local_44,local_42,local_48,local_46,
                            local_54[4],local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 10) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_30,local_2e,local_34,local_32,
                            local_38,local_36,local_3c,local_3a,local_40,local_3e,local_44,local_42,
                            local_48,local_46,local_54[4],local_4a,local_54[2],local_54[3],
                            local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xb) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_2c,local_2a,local_30,local_2e,
                            local_34,local_32,local_38,local_36,local_3c,local_3a,local_40,local_3e,
                            local_44,local_42,local_48,local_46,local_54[4],local_4a,local_54[2],
                            local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xc) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_28,local_26,local_2c,local_2a,
                            local_30,local_2e,local_34,local_32,local_38,local_36,local_3c,local_3a,
                            local_40,local_3e,local_44,local_42,local_48,local_46,local_54[4],
                            local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xd) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_24,local_22,local_28,local_26,
                            local_2c,local_2a,local_30,local_2e,local_34,local_32,local_38,local_36,
                            local_3c,local_3a,local_40,local_3e,local_44,local_42,local_48,local_46,
                            local_54[4],local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xe) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_20,local_1e,local_24,local_22,
                            local_28,local_26,local_2c,local_2a,local_30,local_2e,local_34,local_32,
                            local_38,local_36,local_3c,local_3a,local_40,local_3e,local_44,local_42,
                            local_48,local_46,local_54[4],local_4a,local_54[2],local_54[3],
                            local_54[0],local_54[1]);
    }
    else if ((param_8 == 0xf) && (param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_1c,local_1a,local_20,local_1e,
                            local_24,local_22,local_28,local_26,local_2c,local_2a,local_30,local_2e,
                            local_34,local_32,local_38,local_36,local_3c,local_3a,local_40,local_3e,
                            local_44,local_42,local_48,local_46,local_54[4],local_4a,local_54[2],
                            local_54[3],local_54[0],local_54[1]);
    }
    else if ((param_8 == 0x10) &&
            (local_a = (undefined2 *)CONCAT22(local_a._2_2_,(undefined2 *)local_a), param_9 == 0)) {
      local_a = (undefined2 *)
                (*local_14)(0x1018,puVar4,uVar8,0x30c,0x1028,local_18,local_16,local_1c,local_1a,
                            local_20,local_1e,local_24,local_22,local_28,local_26,local_2c,local_2a,
                            local_30,local_2e,local_34,local_32,local_38,local_36,local_3c,local_3a,
                            local_40,local_3e,local_44,local_42,local_48,local_46,local_54[4],
                            local_4a,local_54[2],local_54[3],local_54[0],local_54[1]);
    }
    local_a6 = 0;
    for (local_a8 = 0; (local_a6 < param_9 || ((local_a6 <= param_9 && (local_a8 < param_8))));
        local_a8 = local_a8 + 1) {
      lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
      if (*(int *)((int)piVar5 + (int)lVar11 + 6) == 10) {
        iVar7 = FUN_1018_015e();
        FUN_1000_0370(*(int *)((int)local_54 + iVar7 + 2));
      }
      else {
        lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
        if (*(int *)((int)piVar5 + (int)lVar11 + 6) != 1) {
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          if (*(int *)((int)piVar5 + (int)lVar11 + 6) != 3) {
            lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
            if (*(int *)((int)piVar5 + (int)lVar11 + 6) != 5) {
              lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
              if (*(int *)((int)piVar5 + (int)lVar11 + 6) != 9) goto LAB_1000_31bd;
            }
          }
        }
        iVar7 = FUN_1018_015e();
        if ((*(int *)((int)local_54 + iVar7) != 0) || (*(int *)((int)local_54 + iVar7 + 2) != 0)) {
          lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
          if (*(int *)((int)piVar5 + (int)lVar11 + 6) == 9) {
            iVar7 = FUN_1018_015e();
            uVar15 = *(undefined2 *)((int)local_54 + iVar7 + 2);
            lVar2 = *(longdouble *)
                     CONCAT22(((undefined2 *)*(undefined2 *)((int)local_54 + iVar7))[1],
                              (longdouble *)*(undefined2 *)*(undefined2 *)((int)local_54 + iVar7));
            lVar11 = FUN_1018_012c(local_a8,local_a6,6,0);
            XMEM_SETSIZE16(8,0,(undefined2 *)*(undefined2 *)((int)piVar5 + (int)lVar11 + 8),
                           *(undefined2 *)((int)piVar5 + (int)lVar11 + 10));
            iVar7 = FUN_1018_015e();
            uVar15 = *(undefined2 *)((int)local_54 + iVar7 + 2);
            *(double *)
             CONCAT22(((undefined2 *)*(undefined2 *)((int)local_54 + iVar7))[1],
                      (double *)*(undefined2 *)*(undefined2 *)((int)local_54 + iVar7)) =
                 (double)lVar2;
          }
          iVar7 = FUN_1018_015e();
          FUN_1000_0764((undefined2 *)*(undefined2 *)((int)local_54 + iVar7));
        }
      }
LAB_1000_31bd:
      local_a6 = local_a6 + (uint)(0xfffe < local_a8);
    }
    local_b4 = (int *)CONCAT22(uVar13,piVar5);
    if ((((*local_b4 == 1) || (*local_b4 == 3)) || (*local_b4 == 5)) || (*local_b4 == 9)) {
      FUN_1000_0000();
      puVar3 = local_a;
      if (*local_b4 == 9) {
        lVar2 = *(longdouble *)CONCAT22(((undefined2 *)local_a)[1],(longdouble *)*local_a);
        XMEM_SETSIZE16(8,0,(undefined2 *)local_a,local_a._2_2_);
        local_c8 = (longdouble *)CONCAT22(((undefined2 *)local_a)[1],(double *)*local_a);
        *(double *)local_c8 = (double)lVar2;
        puVar3 = local_a;
      }
      local_a._2_2_ = (undefined2)((ulong)puVar3 >> 0x10);
      local_a._0_2_ = (undefined2 *)puVar3;
      uVar13 = local_a._2_2_;
      puVar6 = (undefined2 *)FUN_1000_08f6((int)(undefined2 *)local_a);
      local_a = puVar3;
      FUN_1000_0764((undefined2 *)local_a);
      local_a = (undefined2 *)CONCAT22(uVar13,puVar6);
    }
    else {
      FUN_1000_0000();
    }
    FUN_1000_0370(local_10);
    FUN_1000_0764(puVar4);
    FUN_1000_0000();
  }
  return local_a;
}



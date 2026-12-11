
/* ==== FUN_004e2635 @ 004e2635 ==== 
 * signature: undefined4 __stdcall FUN_004e2635(short param_1, int param_2)
 * body: 004e2635-004e2b27
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e2635(short param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int *piVar4;
  undefined2 extraout_var;
  undefined2 uVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort extraout_var_02;
  int iVar5;
  undefined4 unaff_EBP;
  short sVar7;
  undefined2 uVar8;
  byte local_8c [128];
  int *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_004e17ab();
  local_6 = (short)uVar2;
  if ((local_6 == param_1) && (param_2 == 0)) {
    local_6 = 0;
  }
  FUN_004e2b28(param_1);
  piVar1 = DAT_00538714;
  local_c = (int *)DAT_0052bfb8[1];
  piVar4 = DAT_0052bfb8;
  if (((short)*DAT_00538714 == 0) &&
     ((DAT_0052bfb8[0x65] != 0 || ((param_2 == 0 && (DAT_0052bfb8[99] < DAT_0052bfb8[100])))))) {
    if (DAT_0052bfb8[0x66] == 0) {
      DAT_0052bfa8 = (uint *)FUN_004a8c73(0x7000);
      if (DAT_0052bfa8 != (uint *)0x0) {
        FUN_004e2502((undefined *)0x0,FUN_004e2154,0);
        if ((param_2 == 0) && (DAT_0052bfb8[99] < DAT_0052bfb8[100])) {
          DAT_00536d74 = 1;
        }
        else {
          DAT_00536d74 = 0;
          FUN_004e2502((undefined *)0x0,FUN_004e213d,1);
        }
        if ((DAT_00536d74 == 0) || (param_2 != 0)) {
          DAT_00536be8 = *(short *)((int)DAT_0052bfb8 + 0x8a);
        }
        else {
          DAT_00536be8 = FUN_004e25c7();
        }
        DAT_00536be0 = 0;
        _DAT_00536b10 = 0;
        DAT_00536d70 = 0;
        DAT_00536b14 = 0;
        DAT_00536d6c = 2;
        FUN_004e2502(FUN_004e248c,FUN_004e24ae,0);
        if (DAT_00536d74 == 0) {
          DAT_00536d78 = DAT_0052bfb8[99] - DAT_0052bfb8[0x67];
          DAT_00536b14 = DAT_0052bfb8[99];
        }
        else {
          sVar7 = (short)((ulonglong)(uint)(int)DAT_00536be0 / 0xc);
          puVar3 = FUN_004a8c7f((int)sVar7 << 3);
          if (puVar3 == (ushort *)0x0) {
            FUN_004a8dbe(DAT_0052bfa8);
            if (*(short *)((int)DAT_0052bfb8 + 0x8a) != DAT_00536be8) {
              FUN_00467a21(DAT_00536be8);
              lstrcpyA((LPSTR)local_8c,(LPCSTR)((int)DAT_0052bfb8 + 10));
              iVar5 = lstrlenA((LPCSTR)local_8c);
              local_8c[iVar5 + -1] = 0x32;
              FUN_0040d0df((LPCSTR)local_8c);
            }
            goto LAB_004e283a;
          }
          DAT_00536bd8 = puVar3;
          FUN_004e2502((undefined *)0x0,FUN_004e24df,0);
          FUN_00510140((undefined1 *)puVar3,(int)sVar7,8,FUN_004e2604);
          DAT_00536d78 = 0;
          DAT_00536b14 = 0x100;
          FUN_00467bb6(DAT_00536be8,DAT_0052bfb8[0x6e] + 0x100,0);
          DAT_00536bd8 = puVar3;
          if (0 < sVar7) {
            do {
              FUN_004e2173(*(undefined4 *)DAT_00536bd8,*(int *)(DAT_00536bd8 + 2));
              DAT_00536bd8 = DAT_00536bd8 + 4;
              sVar7 = sVar7 + -1;
            } while (sVar7 != 0);
          }
          FUN_004a8d9f((uint)puVar3);
        }
        FUN_004e1f98();
        FUN_00467bb6(DAT_00536be8,DAT_0052bfb8[0x6e] + DAT_00536b14,0);
        FUN_004e2272();
        DAT_00536bdc = DAT_00536d6c;
        FUN_004e2502(FUN_004e236f,(undefined *)0x0,0);
        DAT_00536be4 = 0;
        FUN_004e2502((undefined *)0x0,FUN_004e23ca,0);
        FUN_004e2502((undefined *)0x0,FUN_004e2445,0);
        FUN_004a8dbe(DAT_0052bfa8);
        DAT_0052bfa8 = (uint *)0x0;
        if (DAT_00536d74 == 0) {
          uVar8 = 1;
          if (param_2 == 0) {
            FUN_004e2502((undefined *)0x0,FUN_004e1599,0);
            FUN_004e16e0();
            uVar6 = extraout_var_01;
          }
          else {
            uVar2 = FUN_00467a08(*(short *)((int)DAT_0052bfb8 + 0x8a));
            FUN_0040d060((short)uVar2);
            uVar6 = extraout_var_00;
          }
        }
        else {
          sVar7 = *(short *)((int)DAT_0052bfb8 + 0x8a);
          iVar5 = DAT_0052bfb8[2];
          if (DAT_00529144 != sVar7) {
            FUN_00467a21(sVar7);
          }
          *(short *)((int)DAT_0052bfb8 + 0x8a) = 0;
          if (param_2 == 0) {
            FUN_0040d0df((LPCSTR)((int)DAT_0052bfb8 + 10));
            FUN_00467a21(DAT_00536be8);
            lstrcpyA((LPSTR)local_8c,(LPCSTR)((int)DAT_0052bfb8 + 10));
            iVar5 = lstrlenA((LPCSTR)local_8c);
            local_8c[iVar5 + -1] = 0x32;
            FUN_0040d0fa((LPCSTR)local_8c,(LPCSTR)((int)DAT_0052bfb8 + 10));
            FUN_004e2502((undefined *)0x0,FUN_004e1599,0);
            iVar5 = FUN_004e16e0();
          }
          else {
            lstrcpyA((LPSTR)local_8c,(LPCSTR)((int)DAT_0052bfb8 + 10));
            FUN_004e16e0();
            DAT_005297c0 = sVar7;
            DAT_0052bfb4 = (short)iVar5;
            FUN_004e104a((LPCSTR)local_8c,local_8c);
            FUN_004e18d1(local_8c,0,0,0);
            iVar5 = (uint)extraout_var_02 << 0x10;
            piVar1 = (int *)DAT_0052bfb8[1];
            if (local_c != piVar1) {
              if (piVar1 == (int *)0x0) {
                DAT_0052bfb0 = (int *)*DAT_0052bfb8;
              }
              else {
                *piVar1 = *DAT_0052bfb8;
              }
              if (*DAT_0052bfb8 != 0) {
                *(int *)(*DAT_0052bfb8 + 4) = DAT_0052bfb8[1];
              }
              if (local_c == (int *)0x0) {
                *DAT_0052bfb8 = (int)DAT_0052bfb0;
                DAT_0052bfb8[1] = 0;
                DAT_0052bfb0 = DAT_0052bfb8;
              }
              else {
                *DAT_0052bfb8 = *local_c;
                DAT_0052bfb8[1] = (int)local_c;
                *local_c = (int)DAT_0052bfb8;
              }
              iVar5 = *DAT_0052bfb8;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 4) = DAT_0052bfb8;
              }
            }
          }
          uVar6 = (undefined2)((uint)iVar5 >> 0x10);
          uVar8 = 1;
        }
        goto LAB_004e2846;
      }
LAB_004e283a:
      piVar4 = DAT_00538714;
      *(short *)DAT_00538714 = -0x6c;
    }
    else {
      *(short *)DAT_00538714 = -199;
      piVar4 = piVar1;
    }
  }
  uVar6 = (undefined2)((uint)piVar4 >> 0x10);
  uVar8 = 0;
LAB_004e2846:
  if (local_6 != 0) {
    FUN_004e2b28(local_6);
    uVar6 = extraout_var;
  }
  return CONCAT22(uVar6,uVar8);
}



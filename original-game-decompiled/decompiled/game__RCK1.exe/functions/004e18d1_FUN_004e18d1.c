
/* ==== FUN_004e18d1 @ 004e18d1 ==== 
 * signature: undefined2 __stdcall FUN_004e18d1(byte * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004e18d1-004e1f43
 */

undefined2 FUN_004e18d1(byte *param_1,undefined4 param_2,int param_3,int param_4)

{
  short extraout_AX;
  undefined2 uVar1;
  ushort *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  LONG LVar7;
  HGLOBAL pvVar8;
  LPVOID pvVar9;
  uint uVar10;
  uint *puVar11;
  short sVar12;
  short *psVar13;
  int *piVar14;
  undefined1 local_188 [4];
  undefined1 local_184 [4];
  undefined1 local_180 [4];
  undefined1 local_17c [240];
  char acStack_8c [4];
  undefined4 local_88;
  short local_8;
  short local_6;
  
  *DAT_00538714 = 0;
  FUN_004e1026(param_1,acStack_8c + 4);
  puVar2 = FUN_004e0eef();
  if (puVar2 == (ushort *)0x0) {
    *DAT_00538714 = -0x2a;
    return 0xffff;
  }
  if (((local_88._1_1_ == ':') && (local_88._2_1_ == '\\')) ||
     (((char)local_88 == '\\' && (local_88._1_1_ == '\\')))) {
    lstrcpyA((LPSTR)((int)DAT_0052bfb8 + 10),acStack_8c + 4);
    piVar14 = DAT_0052bfb0;
  }
  else {
    pcVar3 = _strchr(acStack_8c + 4,0x20);
    if (pcVar3 != (char *)0x0) {
      FUN_004e189a(acStack_8c + 4);
    }
    iVar4 = lstrlenA(acStack_8c + 4);
    extraout_AX = (short)iVar4;
    if ((0xc < extraout_AX) ||
       ((((acStack_8c[extraout_AX] != '.' && (acStack_8c[extraout_AX + 1] != '.')) &&
         (acStack_8c[extraout_AX + 2] != '.')) && (acStack_8c[extraout_AX + 3] != '.')))) {
      pcVar3 = _strchr(acStack_8c + 4,0x2e);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      FUN_0050f830((uint *)(acStack_8c + 4),(uint *)&DAT_0052bfc8);
    }
    FUN_0040c765((LPSTR)((int)DAT_0052bfb8 + 10),acStack_8c + 4);
    piVar14 = DAT_0052bfb0;
  }
  for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
    if ((piVar14 != DAT_0052bfb8) &&
       (iVar4 = lstrcmpiA((LPCSTR)((int)DAT_0052bfb8 + 10),(LPCSTR)((int)piVar14 + 10)), iVar4 == 0)
       ) {
      FUN_004e0f7c(DAT_0052bfb8);
      DAT_0052bfb8 = piVar14;
      if ((piVar14[0x66] != 0) && (param_3 == 0)) {
        uVar5 = FUN_0046771e(*(short *)((int)piVar14 + 0x8a));
        *DAT_00538714 = (short)uVar5;
        if (*DAT_00538714 == 0) {
          DAT_0052bfb8[0x66] = 0;
        }
      }
      return *(undefined2 *)((int)DAT_0052bfb8 + 0x8a);
    }
  }
  if (DAT_00529144 != -1) {
    if (DAT_0052bfb8 == DAT_00536c70) {
      param_3 = 1;
      DAT_0052bfb8[0x6e] = DAT_0052914c;
      *(short *)((int)DAT_0052bfb8 + 0x8a) = DAT_00529144;
      goto LAB_004e1b7c;
    }
    if ((DAT_00529144 != -1) && (DAT_0052bfb8 == DAT_00536c74)) {
      param_3 = 1;
      DAT_0052bfb8[0x6e] = DAT_00529150;
      *(short *)((int)DAT_0052bfb8 + 0x8a) = DAT_00529144;
      goto LAB_004e1b7c;
    }
  }
  DAT_0052bfb8[0x6e] = 0;
  uVar6 = FUN_004678ae((LPCSTR)((int)DAT_0052bfb8 + 10),-(ushort)(param_3 == 0) & 2,&local_6);
  *(short *)((int)DAT_0052bfb8 + 0x8a) = (short)uVar6;
  psVar13 = (short *)((int)DAT_0052bfb8 + 0x8a);
  if ((*psVar13 == -1) && ((local_6 == -0x36 && (param_3 == 0)))) {
    param_3 = 1;
    uVar6 = FUN_004678ae((LPCSTR)((int)DAT_0052bfb8 + 10),0,&local_6);
    *psVar13 = (short)uVar6;
  }
LAB_004e1b7c:
  if (*(short *)((int)DAT_0052bfb8 + 0x8a) == -1) {
    FUN_004e0f7c(DAT_0052bfb8);
    *DAT_00538714 = local_6;
  }
  else {
    DAT_0052bfb8[0x66] = param_3;
    if (DAT_0052bfb8[0x6e] == 0) {
      LVar7 = FUN_00467bb6(*(short *)((int)DAT_0052bfb8 + 0x8a),0,2);
    }
    else {
      LVar7 = 0x200;
    }
    FUN_00467bb6(*(short *)((int)DAT_0052bfb8 + 0x8a),DAT_0052bfb8[0x6e],0);
    if (0x11d < LVar7) {
      iVar4 = FUN_00467a5e(*(short *)((int)DAT_0052bfb8 + 0x8a),local_188,0x100);
      if (iVar4 != 0x100) {
        FUN_004e0f7c(DAT_0052bfb8);
        *DAT_00538714 = -0x24;
        return 0xffff;
      }
      iVar4 = FUN_0040cf9e(local_188);
      DAT_0052bfb8[0x67] = iVar4;
      iVar4 = FUN_0040cf9e(local_184);
      DAT_0052bfb8[0x68] = iVar4;
      iVar4 = FUN_0040cf9e(local_180);
      DAT_0052bfb8[0x69] = iVar4;
      iVar4 = FUN_0040cf9e(local_17c);
      DAT_0052bfb8[0x6a] = iVar4;
      if (DAT_0052bfb8[0x6e] != 0) {
        LVar7 = DAT_0052bfb8[0x68] + DAT_0052bfb8[0x6a];
      }
      if (DAT_0052bfb8[0x67] == 0x100) {
        iVar4 = DAT_0052bfb8[0x68];
        if (((DAT_0052bfb8[0x69] + 0x100 <= iVar4) && (iVar4 <= DAT_0052bfb8[0x69] + 0x110)) &&
           (DAT_0052bfb8[0x6a] + iVar4 <= LVar7)) {
          DAT_0052bfb8[99] = iVar4;
          DAT_0052bfb8[100] = LVar7 - DAT_0052bfb8[0x6a];
          pvVar8 = FUN_004a94a2(2,DAT_0052bfb8[0x6a]);
          DAT_0052bfb8[0x6b] = (int)pvVar8;
          if ((HGLOBAL)DAT_0052bfb8[0x6b] != (HGLOBAL)0x0) {
            pvVar9 = GlobalLock((HGLOBAL)DAT_0052bfb8[0x6b]);
            DAT_0052bfb8[0x6c] = (int)pvVar9;
            FUN_00467bb6(*(short *)((int)DAT_0052bfb8 + 0x8a),
                         DAT_0052bfb8[0x68] + DAT_0052bfb8[0x6e],0);
            uVar6 = DAT_0052bfb8[0x6a];
            uVar10 = FUN_00467a5e(*(short *)((int)DAT_0052bfb8 + 0x8a),(LPVOID)DAT_0052bfb8[0x6c],
                                  uVar6);
            if (uVar10 == uVar6) {
              uVar1 = FUN_0040cfd1((undefined1 *)(DAT_0052bfb8[0x6c] + 0x18));
              *(undefined2 *)(DAT_0052bfb8 + 0x6d) = uVar1;
              uVar1 = FUN_0040cfd1((undefined1 *)(DAT_0052bfb8[0x6c] + 0x1a));
              *(undefined2 *)((int)DAT_0052bfb8 + 0x1b6) = uVar1;
              uVar1 = FUN_0040cfd1((undefined1 *)
                                   ((uint)*(ushort *)(DAT_0052bfb8 + 0x6d) + DAT_0052bfb8[0x6c]));
              local_8 = 0;
              *(undefined2 *)(DAT_0052bfb8 + 0x6f) = uVar1;
              piVar14 = (int *)(*(ushort *)(DAT_0052bfb8 + 0x6d) + 2 + DAT_0052bfb8[0x6c]);
              if (-1 < (short)DAT_0052bfb8[0x6f]) {
                do {
                  FUN_00410854((undefined1 *)piVar14);
                  if (*(short *)((int)piVar14 + 6) != -1) {
                    sVar12 = 0;
                    psVar13 = (short *)((uint)*(ushort *)(DAT_0052bfb8 + 0x6d) + DAT_0052bfb8[0x6c]
                                       + (int)*(short *)((int)piVar14 + 6));
                    if (-1 < (short)piVar14[1]) {
                      do {
                        FUN_00410875((undefined1 *)psVar13);
                        if (param_4 != 0) {
                          psVar13[4] = 0;
                          psVar13[5] = 0;
                        }
                        uVar6 = *(uint *)(psVar13 + 2);
                        *(uint *)(psVar13 + 2) = uVar6 & 0x7effffff;
                        if ((uVar6 & 0x4000000) != 0) {
                          puVar11 = FUN_004e0fe3();
                          *(uint **)(psVar13 + 4) = puVar11;
                          if (*DAT_0053854c != '\0') {
                            FUN_004e112b(*piVar14,psVar13);
                          }
                        }
                        sVar12 = sVar12 + 1;
                        psVar13 = psVar13 + 6;
                      } while (sVar12 <= (short)piVar14[1]);
                    }
                  }
                  local_8 = local_8 + 1;
                  piVar14 = piVar14 + 2;
                } while (local_8 <= (short)DAT_0052bfb8[0x6f]);
              }
              DAT_0052bfb8[0x65] = 0;
              return *(undefined2 *)((int)DAT_0052bfb8 + 0x8a);
            }
            GlobalUnlock((HGLOBAL)DAT_0052bfb8[0x6b]);
            FUN_004a95e3((HGLOBAL)DAT_0052bfb8[0x6b]);
            DAT_0052bfb8[0x6b] = 0;
          }
        }
      }
    }
    FUN_004e0f7c(DAT_0052bfb8);
    *DAT_00538714 = -199;
  }
  return 0xffff;
}



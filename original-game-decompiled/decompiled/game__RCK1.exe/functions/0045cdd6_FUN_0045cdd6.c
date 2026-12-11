
/* ==== FUN_0045cdd6 @ 0045cdd6 ==== 
 * signature: int __stdcall FUN_0045cdd6(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, char param_5)
 * body: 0045cdd6-0045d122
 */

int FUN_0045cdd6(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,char param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  short extraout_AX;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined2 extraout_var;
  short sVar8;
  short sVar9;
  int iVar10;
  int *piVar11;
  uint *local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined4 local_8;
  
  local_10 = (short)param_1 * 0x18;
  sVar8 = 0;
  local_14 = (uint *)0x0;
  local_c = 0;
  uStack_a = 0;
  iVar10 = *(short *)(*(int *)*param_3 + 8 + local_10) * 0x168 + *DAT_0052b1c0;
  uVar4 = FUN_0045d123(param_3);
  piVar11 = (int *)(iVar10 + -0x13a);
  local_8 = local_8 & 0xffffff;
  iVar5 = FUN_004c16cf((int)param_3,0);
  piVar1 = (int *)(iVar10 + -0x148);
  if (iVar5 == 4) {
    local_8 = CONCAT13(1,(undefined3)local_8);
    iVar5 = FUN_004c16cf((int)param_3,3);
    local_c = (undefined2)iVar5;
    uStack_a = (undefined2)((uint)iVar5 >> 0x10);
    if (iVar5 == 0) goto LAB_0045ce47;
LAB_0045cead:
    do {
      sVar8 = FUN_0045dfad((int *)&local_c,piVar11,1,'\0');
      DAT_0052f748 = extraout_AX;
      if ((local_8._3_1_ != '\0') && (extraout_AX == 0x1f6)) {
        FUN_004c171d((int)param_3,3,CONCAT22(uStack_a,local_c));
        return 0x1f6;
      }
      if (extraout_AX != 0x1f6) {
        sVar9 = extraout_AX;
        if (extraout_AX == 0) goto LAB_0045cf0c;
        goto LAB_0045d0f2;
      }
      sVar8 = FUN_004b72b5();
    } while (sVar8 == 0);
  }
  else {
LAB_0045ce47:
    if (*piVar1 != 0) {
      DAT_0052f748 = 0;
      sVar9 = sVar8;
      goto LAB_0045d0f2;
    }
    if (param_4 == -1) {
      bVar3 = FUN_0045a5a1((undefined *)0xe,piVar11);
      if (bVar3) goto LAB_0045cead;
      DAT_0052f748 = -0x2b;
    }
    else {
      puVar6 = FUN_0045f412(DAT_00535e00,param_4,1);
      local_c = SUB42(puVar6,0);
      uStack_a = (undefined2)((uint)puVar6 >> 0x10);
      cVar2 = FUN_0043636d();
      if (((cVar2 == '\0') && (CONCAT22(uStack_a,local_c) != 0)) &&
         (CONCAT22(uStack_a,local_c) != -1)) {
LAB_0045cf0c:
        if (CONCAT22(uStack_a,local_c) != 0) {
          *piVar1 = CONCAT22(uStack_a,local_c);
          local_14 = FUN_0045b4a5((undefined4 *)CONCAT22(uStack_a,local_c),param_2);
          sVar9 = DAT_0052f748;
          if (DAT_0052f748 != 0) goto LAB_0045d0f2;
          if (local_14 != (uint *)0x0) {
            uVar7 = FUN_0045bbd6(param_3,CONCAT22(uStack_a,local_c),0,local_14,
                                 (undefined1 *)((int)&local_8 + 2));
            DAT_0052f748 = (short)uVar7;
            if (DAT_0052f748 == 0) {
              sVar9 = *(short *)(*local_14 + 2);
              *(short *)(iVar10 + -0x140) = sVar9;
              if (sVar9 < 0x578) {
                *(undefined4 *)(iVar10 + -0x144) = 0;
                *(undefined2 *)(DAT_0052e5d8 + 0x12) = 0xffff;
                uVar7 = FUN_004637d5();
                *(undefined4 *)(iVar10 + -0x13e) = uVar7;
                if (*(short *)(iVar10 + -0x140) < 0x4b1) {
                  DAT_0052f748 = 0x3c;
                }
                else {
                  *(undefined2 *)
                   (*(short *)(*(int *)*DAT_0052e5d8 + 8 + local_10) * 0x168 + 0x10 + *DAT_0052b1c0)
                       = *(undefined2 *)(*local_14 + 0x38);
                  DAT_0052f764 = 0x82;
                  local_10._2_2_ = *(short *)(*local_14 + 0xc);
                  local_8 = CONCAT22(local_8._2_2_,*(undefined2 *)(*local_14 + 0xe));
                  FUN_0045ccac((undefined4 *)CONCAT22(uStack_a,local_c),(short)param_1,param_2);
                  DAT_0052f764 = 0x8c;
                  FUN_0045b1d5((short)param_1,(undefined4 *)CONCAT22(uStack_a,local_c),
                               *(short *)(iVar10 + -0x140),param_2,local_10._2_2_,(short)local_8);
                  cVar2 = FUN_0043636d();
                  if (cVar2 == '\0') {
                    if (CONCAT22(uStack_a,local_c) != 0) {
                      FUN_0045e530(piVar1,(short)param_1,param_2,local_10._2_2_,(short)local_8,
                                   param_5);
                      sVar9 = DAT_0052f748;
                      if (DAT_0052f748 != 0) goto LAB_0045d0f2;
                    }
                    FUN_0045b6f7((undefined4 *)CONCAT22(uStack_a,local_c),piVar11,(int)piVar1,
                                 param_2);
                    cVar2 = FUN_0043636d();
                    if (cVar2 == '\0') {
                      DAT_0052f764 = 0xdc;
                      FUN_0045b7ec((undefined4 *)CONCAT22(uStack_a,local_c),piVar1,(short)param_1,
                                   param_2);
                      cVar2 = FUN_0043636d();
                      if (cVar2 == '\0') {
                        FUN_0045b070(CONCAT22(extraout_var,*(undefined2 *)(iVar10 + -0x140)),0,
                                     (short)param_1,local_10._2_2_,(short)local_8);
                        cVar2 = FUN_0043636d();
                        if (cVar2 == '\0') {
                          sVar9 = sVar8;
                          if (*(short *)(iVar10 + -0x140) < 0x4ba) {
                            FUN_00465014((undefined4 *)0x0,param_1,CONCAT22(local_c,local_10._2_2_),
                                         local_8);
                          }
                          goto LAB_0045d0f2;
                        }
                      }
                    }
                  }
                }
              }
              else {
                DAT_0052f748 = 0x2c;
              }
            }
          }
        }
      }
    }
  }
  sVar9 = DAT_0052f748;
  if (DAT_0052f748 == 0) {
    DAT_0052f748 = 0xc;
    sVar9 = DAT_0052f748;
  }
LAB_0045d0f2:
  if (local_8._3_1_ != '\0') {
    FUN_004c171d((int)param_3,3,0);
  }
  FUN_0050473d(&local_14);
  FUN_0045d123(uVar4);
  return (int)sVar9;
}



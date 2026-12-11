
/* ==== FUN_0042942c @ 0042942c ==== 
 * signature: undefined __stdcall FUN_0042942c(char * param_1, undefined4 * param_2)
 * body: 0042942c-004295fc
 */

void FUN_0042942c(char *param_1,undefined4 *param_2)

{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  HDC pHVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBP;
  short sVar7;
  undefined4 local_1c;
  undefined *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined1 local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  local_14 = *param_2;
  local_10 = param_2[1];
  FUN_004dda4b(&local_18);
  FUN_004bf462(0xffff);
  if (DAT_00532b38 != '\0') {
    local_1c = FUN_0042a43f();
    FUN_0042a447(DAT_00532a84);
  }
  sVar7 = 1;
  DAT_0052f748 = 0;
  if (DAT_00532b38 != '\0') {
    sVar7 = *(short *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20);
  }
  uVar4 = FUN_004c0066(0);
  _local_5 = CONCAT31(uStack_4,uVar4);
  FUN_004292ab(param_1);
  if (param_1[1] == '\0') {
    if (*param_1 == '\0') {
      piVar2 = (int *)(param_1 + 0x12);
      FUN_004dedc3((short *)&local_14,-local_14._2_2_,-(short)local_14);
      DAT_0052f748 = FUN_004be1da(&local_14,extraout_EDX_00,piVar2,&local_14,sVar7,1);
      if (DAT_0052f748 == 0) {
        local_c = *(int **)(param_1 + 0x16);
        iVar5 = FUN_004cc160((uint *)*local_c,&local_14,0x36);
        if (iVar5 != 0) {
          pHVar6 = FUN_004dee06(local_c,2);
          if (pHVar6 != (HDC)0x0) {
            FUN_00429331((int)param_1,&local_14);
            iVar5 = *(int *)(param_1 + 6);
            local_c = *(int **)(iVar5 + 2);
            FUN_004364d6(iVar5,(undefined2 *)(iVar5 + 0x10));
            FUN_004be1b1(piVar2,0);
            FUN_004be2af((int)piVar2);
            FUN_004bef4d((int *)&local_c);
            goto LAB_0042959a;
          }
        }
        FUN_004be2fb(piVar2);
        DAT_0052f748 = -0x29;
      }
    }
    else {
      FUN_0042939f(extraout_ECX,extraout_EDX,(int)param_1,(short *)&local_14,sVar7);
      if (DAT_0052f748 != 0) goto LAB_004295aa;
      psVar1 = (short *)(*(int *)(param_1 + 6) + 0x10);
      FUN_004dedc3(psVar1,-*(short *)(*(int *)(param_1 + 6) + 0x12),-*psVar1);
      FUN_004364d6(*(int *)(param_1 + 6),(undefined2 *)(*(int *)(param_1 + 6) + 0x10));
    }
  }
LAB_0042959a:
  if (DAT_0052f748 == 0) {
    FUN_0042936a(param_1);
  }
LAB_004295aa:
  DAT_0052f73b = '\x01' - (sVar7 == 1);
  FUN_004bf495(0xffff);
  FUN_004c0066((char)_local_5);
  if (DAT_00532b38 != '\0') {
    FUN_0042a447(local_1c);
  }
  FUN_004e006e(local_18);
  uVar3 = param_2[1];
  *(undefined4 *)(param_1 + 0x90) = *param_2;
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  return;
}



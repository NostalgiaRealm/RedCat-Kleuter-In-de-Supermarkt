
/* ==== FUN_00402348 @ 00402348 ==== 
 * signature: undefined __stdcall FUN_00402348(int * param_1, char param_2, int param_3)
 * body: 00402348-004024d0
 */

void FUN_00402348(int *param_1,char param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  iVar2 = param_1[3];
  uVar1 = *(ushort *)(iVar2 + 0x1c);
  if ((uVar1 & 0x3fff) == 0) {
    return;
  }
  iVar6 = *param_1;
  local_c = CONCAT13(0 < (short)uVar1,(undefined3)local_c);
  if (param_2 != '\0') {
    FUN_004292a5();
  }
  FUN_004b9570((ushort)*(byte *)(iVar6 + 2));
  FUN_004b95ae((ushort)*(byte *)(iVar6 + 3));
  if (0 < (short)uVar1) {
    if (param_2 == '\0') {
      FUN_00401e91(param_1,(uint *)(param_3 + 2));
    }
    else {
      puVar4 = (uint *)FUN_00429275(&DAT_00532b6e);
      FUN_00401e91(param_1,puVar4);
    }
    goto LAB_004024b3;
  }
  piVar7 = (int *)0x0;
  if (*(short *)(*DAT_00532a84 + 4) == 2) {
LAB_0040243c:
    FUN_004a2fc1();
    if (*(byte *)(iVar2 + 0x33) < 9) {
      local_c = *(undefined4 *)(**(int **)(iVar2 + 0x18) + 0x2a);
      iVar6 = FUN_00417a54(DAT_0052e5d8,*(undefined4 *)(*param_1 + 4));
      piVar7 = FUN_004b96f7(iVar6,(ushort)*(byte *)(iVar2 + 0x33));
      if (piVar7 != (int *)0x0) {
        local_5 = '\x01';
        *(int **)(**(int **)(iVar2 + 0x18) + 0x2a) = piVar7;
      }
    }
  }
  else {
    if (((param_1[4] != 0) && (*(char *)(param_1[4] + 0x5f2a) != '\0')) ||
       ((*(byte *)(iVar2 + 0x32) & 2) != 0)) {
      sVar3 = FUN_00417a54(DAT_0052e5d8,*(undefined4 *)(*param_1 + 4));
      if (sVar3 == DAT_00532ae2) {
        uVar5 = FUN_00417a54(DAT_0052e5d8,*(undefined4 *)(*param_1 + 4));
        local_c._2_2_ = (short)((uint)uVar5 >> 0x10);
        bVar8 = local_c._2_2_ == DAT_00532ae4;
        local_c = uVar5;
        if (bVar8) goto LAB_0040242c;
      }
      goto LAB_0040243c;
    }
LAB_0040242c:
    uVar5 = FUN_0043663a();
    if ((ushort)uVar5 != (ushort)*(byte *)(iVar2 + 0x33)) goto LAB_0040243c;
  }
  sVar3 = 1;
  if (param_2 == '\0') {
    puVar4 = (uint *)(param_3 + 2);
  }
  else {
    sVar3 = 1;
    puVar4 = (uint *)FUN_00429275(&DAT_00532b6e);
  }
  FUN_00401f44(param_1,puVar4,sVar3,local_5);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(**(int **)(iVar2 + 0x18) + 0x2a) = local_c;
  }
LAB_004024b3:
  FUN_00435a1b();
  if (param_2 != '\0') {
    FUN_004292a8();
  }
  return;
}



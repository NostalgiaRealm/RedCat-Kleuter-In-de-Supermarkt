
/* ==== FUN_004220f9 @ 004220f9 ==== 
 * signature: undefined __stdcall FUN_004220f9(int * param_1)
 * body: 004220f9-004222ac
 */

void FUN_004220f9(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  byte local_178 [264];
  undefined1 local_70 [64];
  char local_30 [36];
  size_t local_c;
  uint local_8;
  
  piVar2 = (int *)*param_1;
  piVar1 = piVar2 + 10;
  *piVar1 = 0;
  piVar2[0xb] = 0;
  if (*(char *)((int)piVar2 + 0xe) == '\x0f') {
    *(undefined2 *)(piVar2 + 0xe) = 0;
  }
  DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),&local_c,4);
  if (DAT_0052f748 == 0) {
    local_c = FUN_0050489d(local_c);
    DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),local_30,local_c);
    if (DAT_0052f748 != 0) goto LAB_0042229d;
    local_30[local_c] = '\0';
    iVar3 = FUN_0044bf52(local_30,piVar2 + 8);
    if (iVar3 == 0) {
      FUN_004219ca(piVar2);
      puVar9 = (undefined4 *)(*param_1 + 0x24);
      puVar4 = (undefined4 *)(*param_1 + 0x18);
      iVar3 = piVar2[8];
      piVar5 = (int *)FUN_0044f9ac();
      iVar3 = FUN_0044d000(piVar5,iVar3,puVar4,puVar9);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(*param_1 + 0x18) = 0;
      *(undefined4 *)(*param_1 + 0x24) = 0;
      *(undefined4 *)(*param_1 + 0x1c) = 0;
    }
    if (*(int *)(*param_1 + 0x18) != 0) {
      FUN_0044a264(param_1[1]);
      FUN_0044d4a1(*(int **)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c));
    }
    DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),&local_8,4);
    if (DAT_0052f748 == 0) {
      local_8 = FUN_0050489d(local_8);
      if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_0050473d(piVar1);
        }
        if (local_8 != 0) {
          puVar7 = (uint *)FUN_0050471d(local_8,1);
          *piVar1 = (int)puVar7;
          if (puVar7 != (uint *)0x0) {
            pvVar8 = (void *)FUN_005050ac(puVar7);
            DAT_0052f748 = FUN_00422ba9(*(int **)((int)param_1 + 10),pvVar8,local_8);
            FUN_005050d2((uint *)*piVar1);
            if (DAT_0052f748 != 0) {
              FUN_0050473d(piVar1);
            }
          }
        }
      }
      else if (local_8 != 0) {
        uVar6 = FUN_0044d5fa(*(int **)(*param_1 + 0x18),*(undefined4 *)((int)param_1 + 10),
                             0xffffffff,local_8);
        uVar6 = FUN_004e059b(uVar6);
        DAT_0052f748 = (short)uVar6;
      }
    }
  }
  if (*(int *)(*param_1 + 0x18) == 0) {
    FUN_0041581b(piVar2,10,local_70,0x40);
    FUN_004bef6e(param_1[1],0,local_178);
  }
LAB_0042229d:
  piVar2[5] = 0;
  return;
}



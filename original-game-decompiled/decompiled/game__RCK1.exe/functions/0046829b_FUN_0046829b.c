
/* ==== FUN_0046829b @ 0046829b ==== 
 * signature: undefined __stdcall FUN_0046829b(uint * param_1, int * param_2, short param_3, int * param_4, char param_5, char param_6)
 * body: 0046829b-00468447
 */

void FUN_0046829b(uint *param_1,int *param_2,short param_3,int *param_4,char param_5,char param_6)

{
  char cVar1;
  SIZE_T SVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined2 *puVar7;
  short local_11c [62];
  undefined4 local_a0 [8];
  code *local_80;
  code *local_74;
  undefined4 local_50 [8];
  code *local_30;
  code *local_24;
  uint local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 local_c;
  int *local_8;
  
  local_c = *(undefined4 *)(*param_1 + 2);
  local_8 = *(int **)(*param_1 + 6);
  _memset(param_2,0,0x12);
  FUN_004a922d((int)param_1);
  FUN_004a8d06((int)param_1);
  FUN_004680ca(param_2,&local_c,param_3,param_4,local_11c,'\x01');
  if (DAT_0052f748 == 0) {
    uVar6 = 1;
    SVar2 = FUN_00504d10(*param_2);
    cVar1 = FUN_004c00eb(SVar2,uVar6);
    if (cVar1 != '\0') {
      FUN_004bf3c8(param_2);
      if (param_3 < 2) {
        local_1c = *(uint *)(DAT_0052e002 + 2);
        uStack_18 = *(undefined4 *)(DAT_0052e002 + 6);
        uStack_14 = *(undefined4 *)(DAT_0052e002 + 10);
        uStack_10 = *(undefined2 *)(DAT_0052e002 + 0xe);
        cVar1 = FUN_004e02a5((uint *)(param_2 + 1));
        piVar5 = local_8;
        if (cVar1 == '\0') {
          FUN_004e02a5(&local_1c);
          goto LAB_00468357;
        }
      }
      else {
        iVar3 = FUN_004ad936();
        piVar5 = *(int **)(iVar3 + 2);
        FUN_004dfdf4((int *)param_2[1]);
      }
      puVar7 = (undefined2 *)((int)param_2 + 10);
      iVar3 = FUN_004ad936();
      FUN_004364d6(iVar3,puVar7);
      if (param_3 < 2) {
        FUN_004e01c3(local_50);
        DAT_00535458 = local_30;
        if (param_5 != '\0') {
          local_24 = FUN_004eca55;
        }
        local_30 = FUN_004681cc;
        iVar3 = FUN_004ad936();
        puVar4 = local_50;
      }
      else {
        FUN_004e019d(local_a0);
        DAT_00535458 = local_80;
        if (param_5 != '\0') {
          local_74 = FUN_004eca55;
        }
        local_80 = FUN_004681cc;
        iVar3 = FUN_004ad936();
        puVar4 = local_a0;
      }
      *(undefined4 **)(iVar3 + 0x68) = puVar4;
      DAT_00535460 = 0x40;
      if (param_6 == '\0') {
        DAT_00535460 = 0;
      }
      FUN_00468058((int *)param_1,(short *)&local_c);
      if (param_3 < 2) {
        FUN_004e02a5(&local_1c);
      }
      else {
        FUN_004dfdf4(piVar5);
      }
      FUN_004bf3f2();
      goto LAB_0046842b;
    }
LAB_00468357:
    DAT_0052f748 = -0x6c;
  }
  FUN_004bf3f5(param_2);
LAB_0046842b:
  FUN_00504cea(param_1);
  FUN_0046818b(local_11c);
  return;
}



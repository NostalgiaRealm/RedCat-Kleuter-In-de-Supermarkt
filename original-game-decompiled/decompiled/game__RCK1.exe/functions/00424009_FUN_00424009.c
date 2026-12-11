
/* ==== FUN_00424009 @ 00424009 ==== 
 * signature: short __stdcall FUN_00424009(uint * param_1, int param_2, int param_3)
 * body: 00424009-004241ee
 */

short FUN_00424009(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  short extraout_AX;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 *puVar7;
  ushort uVar8;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = (uint *)0x0;
  local_8 = (uint *)0x0;
  local_10 = (uint *)0x0;
  if (*(short *)((int)param_1 + 0xa6) == 2) {
    local_8 = (uint *)param_1[0x2a];
  }
  else {
    uVar8 = FUN_00423a50((int)param_1,param_2,param_3,(int *)&local_c);
    sVar4 = extraout_AX;
    if (extraout_AX != 0) goto LAB_00424197;
    uVar5 = FUN_00423231(param_1,local_c,(uint *)&local_8);
    sVar4 = (short)uVar5;
    if (sVar4 != 0) goto LAB_00424197;
    FUN_0050472d(local_c);
    *(undefined2 *)((int)param_1 + 0xa6) = 2;
    param_1[0x2a] = (uint)local_8;
    local_c = (uint *)(uint)uVar8;
  }
  FUN_00426567((int)param_1);
  iVar6 = FUN_0042645d((int)param_1,2);
  uVar1 = *(uint *)(iVar6 + 4);
  FUN_0042658d((int)param_1);
  if (uVar1 == 0) {
    sVar4 = 0xd0;
  }
  else if (((char)param_1[0x29] == '\0') || (cVar2 = FUN_00423d75((int)param_1,2), cVar2 != '\0')) {
    local_10 = (uint *)FUN_0050471d(uVar1,3);
    if (local_10 == (uint *)0x0) {
      sVar4 = 0xd1;
    }
    else {
      sVar4 = FUN_00423df6((int)param_1,2,local_10,uVar1);
      if (sVar4 == 0) {
        bVar3 = FUN_00423ec8((int)param_1,local_10,uVar1);
        sVar4 = (short)CONCAT31(extraout_var,bVar3);
        if (sVar4 == 0) {
          puVar7 = (undefined4 *)FUN_0042645d((int)param_1,2);
          *puVar7 = 0x6d6d6170;
          puVar7[1] = 0;
          puVar7[2] = 0xffffffff;
          *(undefined2 *)(puVar7 + 3) = 0;
          *(undefined2 *)((int)puVar7 + 0xe) = 0;
          puVar7[4] = *(undefined4 *)((int)param_1 + 0x12);
          iVar6 = *(int *)param_1[0x27];
          *(undefined4 *)(iVar6 + 0x1a) = 0;
          *(undefined2 *)(iVar6 + 0x18) = 0;
          puVar7 = (undefined4 *)FUN_0042645d((int)param_1,1);
          *puVar7 = 0x696d6170;
          puVar7[1] = 0;
          puVar7[2] = 0xffffffff;
          *(undefined2 *)(puVar7 + 3) = 0;
          *(undefined2 *)((int)puVar7 + 0xe) = 0;
          puVar7[4] = local_8;
          iVar6 = *(int *)param_1[0x27];
          *(undefined4 *)(iVar6 + 0x10) = 0;
          *(undefined2 *)(iVar6 + 0xe) = 0;
          local_8 = (uint *)0x0;
          if ((int)param_1[8] < 1) {
            sVar4 = 0xcf;
          }
        }
      }
    }
  }
  else {
    sVar4 = 0x1f6;
  }
LAB_00424197:
  if (sVar4 != 0x1f6) {
    if (local_10 != (uint *)0x0) {
      FUN_0050472d(local_10);
    }
    if (local_c != (uint *)0x0) {
      FUN_0050472d(local_c);
    }
    if (local_8 != (uint *)0x0) {
      FUN_0050472d(local_8);
    }
  }
  if (sVar4 == 0) {
    *(undefined2 *)((int)param_1 + 0xa6) = 5;
    param_1[0x2a] = 0;
  }
  return sVar4;
}



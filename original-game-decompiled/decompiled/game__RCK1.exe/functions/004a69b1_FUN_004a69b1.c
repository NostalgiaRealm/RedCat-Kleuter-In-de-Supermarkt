
/* ==== FUN_004a69b1 @ 004a69b1 ==== 
 * signature: undefined __stdcall FUN_004a69b1(int param_1, int * param_2, int param_3, int * param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 004a69b1-004a6ad6
 */

void FUN_004a69b1(int param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined1 local_bd8 [3027];
  char local_5;
  
  iVar5 = FUN_0045a023(param_2,0);
  iVar1 = *param_4;
  if ((((param_5 == 0) && (param_6 == 0)) && (param_7 == 0)) && (param_8 == 0)) {
    local_5 = '\x01';
  }
  else {
    local_5 = '\0';
  }
  if (local_5 == '\0') {
    FUN_004a6903(param_3,(int)local_bd8,0,(byte)param_5);
  }
  sVar2 = FUN_004a65d5(param_1,(undefined2 *)(iVar1 + iVar5));
  if (sVar2 < 1) {
    FUN_0045a023(param_2,0);
    FUN_00502caa((byte *)s_GetFrameFromScore__Bad_frame_len_0052aa80);
  }
  else {
    puVar7 = (undefined2 *)(iVar1 + iVar5) + 1;
    *param_4 = *param_4 + (int)sVar2;
    sVar2 = sVar2 + -2;
    while ((sVar2 != 0 && (sVar3 = FUN_004a65d5(param_1,puVar7), -1 < sVar3))) {
      puVar8 = puVar7 + 1;
      puVar7 = puVar7 + 2;
      sVar4 = FUN_004a65d5(param_1,puVar8);
      puVar6 = (undefined1 *)(sVar4 + param_3);
      sVar2 = sVar2 - (sVar3 + 4);
      for (; 0 < sVar3; sVar3 = sVar3 + -2) {
        puVar9 = (undefined1 *)((int)puVar7 + 1);
        *puVar6 = *(undefined1 *)puVar7;
        puVar7 = puVar7 + 1;
        puVar6[1] = *puVar9;
        puVar6 = puVar6 + 2;
      }
    }
    if (local_5 == '\0') {
      FUN_004a6903((int)local_bd8,param_3,1,(byte)param_5);
    }
  }
  return;
}



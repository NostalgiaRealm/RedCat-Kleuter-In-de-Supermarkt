
/* ==== FUN_00506530 @ 00506530 ==== 
 * signature: undefined4 __cdecl FUN_00506530(int param_1, int param_2, char * param_3, uint param_4, undefined4 param_5, undefined4 * param_6)
 * body: 00506530-00506667
 */

undefined4 __cdecl
FUN_00506530(int param_1,int param_2,char *param_3,uint param_4,undefined4 param_5,
            undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  char *pcVar6;
  char **ppcVar7;
  char *local_4;
  
  if (param_2 == 8) {
    uVar4 = param_4 & 0xffff;
    if ((int)param_4 < 1) {
      return 0x8004002d;
    }
  }
  else if (param_2 == 9) {
    iVar2 = -1;
    pcVar6 = param_3;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = (uint)(ushort)~(ushort)iVar2;
    if ((param_4 != 0) && ((int)param_4 < (int)uVar4)) {
      return 0x8004002d;
    }
  }
  else {
    uVar4 = (uint)*(ushort *)(&DAT_00527038 + param_2 * 2);
    if ((param_4 != 0) && (uVar4 != param_4)) {
      return 0x8004002d;
    }
  }
  uVar5 = (ushort)uVar4;
  if (uVar5 < 5) {
    if (uVar5 == 0) {
      local_4 = (char *)0x0;
    }
    else {
      ppcVar7 = &local_4;
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *ppcVar7 = *(char **)param_3;
        param_3 = param_3 + 4;
        ppcVar7 = ppcVar7 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)ppcVar7 = *param_3;
        param_3 = param_3 + 1;
        ppcVar7 = (char **)((int)ppcVar7 + 1);
      }
    }
  }
  else {
    local_4 = (char *)(**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),uVar4);
    if (local_4 == (char *)0x0) {
      return 0x80040002;
    }
    pcVar6 = local_4;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)param_3;
      param_3 = param_3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *param_3;
      param_3 = param_3 + 1;
      pcVar6 = pcVar6 + 1;
    }
  }
  *(ushort *)(param_6 + 2) = uVar5;
  *param_6 = param_5;
  *(undefined1 *)((int)param_6 + 10) = (undefined1)param_2;
  *(undefined1 *)((int)param_6 + 0xb) = 0;
  param_6[1] = local_4;
  FUN_005063b0(param_1,(int)param_6);
  return 0;
}



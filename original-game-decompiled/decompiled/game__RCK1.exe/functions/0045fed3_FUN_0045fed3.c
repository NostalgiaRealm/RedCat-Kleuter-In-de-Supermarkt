
/* ==== FUN_0045fed3 @ 0045fed3 ==== 
 * signature: undefined __stdcall FUN_0045fed3(undefined4 * param_1, undefined4 * param_2, undefined4 param_3, int param_4)
 * body: 0045fed3-0045ffe1
 */

void FUN_0045fed3(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  int local_24 [6];
  int local_c;
  undefined4 local_8;
  
  piVar5 = (int *)FUN_00417827(param_3);
  if (*(char *)((int)piVar5 + 0xe) == '\0') {
    return;
  }
  uVar2 = *(ushort *)(piVar5 + 3);
  iVar3 = piVar5[1];
  cVar4 = FUN_004befa8((short)*(char *)((int)piVar5 + 0xe));
  cVar8 = '\x01' - ((uVar2 & 0x800) == 0);
  if ((cVar4 != '\0') && ((*(byte *)(piVar5 + 3) & 4) == 0)) {
    cVar8 = '\0';
  }
  if ((*(char *)((int)piVar5 + 0xe) == '\x06') &&
     (uVar6 = FUN_0041568a(piVar5), (char)uVar6 != '\0')) {
    cVar8 = '\x01';
  }
  if (cVar8 != '\0') {
    piVar5[1] = iVar3;
    uVar6 = FUN_004200d2(param_3,(undefined2 *)&local_8);
    piVar5[1] = iVar3;
    if ((char)uVar6 != '\0') {
      FUN_00417faa(param_3,9);
      FUN_00420028(param_3,(ushort)local_8);
      return;
    }
    if (DAT_0052f748 == -0x2b) {
      DAT_0052f748 = 0;
      return;
    }
  }
  FUN_00417f67(piVar5,0xd,local_24,(uint)(param_4 != 0));
  local_8 = (uint)(ushort)local_8;
  while (local_24[0] != 0) {
    piVar5[1] = iVar3;
    local_c = FUN_0045dd0f(param_1,local_24[0],iVar3);
    iVar7 = FUN_0045dd0f(param_2,local_24[0],iVar3);
    if (local_c != -1) {
      DAT_0052f748 = FUN_00425f82((int)param_1,local_c,(int)param_2,iVar7);
    }
    sVar1 = local_8._2_2_ + 1;
    local_8 = CONCAT22(sVar1,(ushort)local_8);
    local_24[0] = local_24[sVar1];
  }
  return;
}



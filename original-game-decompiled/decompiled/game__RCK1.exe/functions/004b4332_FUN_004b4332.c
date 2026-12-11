
/* ==== FUN_004b4332 @ 004b4332 ==== 
 * signature: int __stdcall FUN_004b4332(int * param_1, int * param_2, short * param_3)
 * body: 004b4332-004b44aa
 */

int FUN_004b4332(int *param_1,int *param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_28c [6];
  int local_272 [18];
  byte local_22a;
  char local_229 [259];
  undefined1 local_126;
  byte local_124;
  char local_123 [259];
  short local_20 [2];
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 local_8;
  
  FUN_004bf462(0xfffd);
  FUN_004b34b9(&local_1c);
  local_8 = 1;
  FUN_004ba899(param_2,&local_22a,0x104);
  if (local_22a == 0xff) {
    sVar3 = _strlen(local_229);
  }
  else {
    sVar3 = (size_t)local_22a;
  }
  local_18 = (undefined4 *)FUN_0050471d(sVar3 + 2,1);
  FUN_004b9cee(&local_22a,(void *)*local_18);
  FUN_0045aade(0x14,param_2,&local_124);
  if (local_124 == 0xff) {
    sVar3 = _strlen(local_123);
  }
  else {
    sVar3 = (size_t)local_124;
  }
  local_1c = (undefined4 *)FUN_0050471d(sVar3 + 2,1);
  FUN_004b9cee(&local_124,(void *)*local_1c);
  iVar4 = FUN_004b3429(param_1,&local_1c);
  if (iVar4 != 0) goto LAB_004b4499;
  sVar2 = FUN_004b3f3d(param_2,-1);
  local_20[0] = sVar2;
  sVar1 = *(short *)(*(int *)*param_1 + 8);
  if (sVar2 < 1) {
    iVar4 = FUN_004b4053(local_28c);
    if (iVar4 != 0) goto LAB_004b4499;
    piVar5 = local_272;
    for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *param_2;
      param_2 = param_2 + 1;
      piVar5 = piVar5 + 1;
    }
    local_126 = 1;
    iVar4 = FUN_004b3e3b(local_28c,local_20);
    if (iVar4 != 0) goto LAB_004b4499;
  }
  else {
    FUN_004b3f17(sVar2);
  }
  *(short *)(sVar1 * 0x18 + 8 + *(int *)*param_1) = local_20[0];
  *param_3 = sVar1;
  FUN_00417456(param_1,sVar1);
  FUN_0045d674((int)param_1);
LAB_004b4499:
  FUN_004bf495(0xfffd);
  return iVar4;
}



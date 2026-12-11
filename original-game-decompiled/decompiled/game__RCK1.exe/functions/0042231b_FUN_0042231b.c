
/* ==== FUN_0042231b @ 0042231b ==== 
 * signature: undefined __stdcall FUN_0042231b(int * param_1)
 * body: 0042231b-00422424
 */

void FUN_0042231b(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  char local_34 [36];
  undefined4 local_10;
  undefined4 local_c;
  size_t local_8;
  
  iVar1 = *param_1;
  FUN_0044bf82((short)*(undefined4 *)(iVar1 + 0x20),local_34,0x20);
  sVar4 = _strlen(local_34);
  local_10 = FUN_0050489d(sVar4);
  DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),(undefined1 *)&local_10,4);
  DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),local_34,sVar4);
  piVar2 = *(int **)(*param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    puVar3 = *(uint **)(*param_1 + 0x28);
    if (puVar3 == (uint *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_0050506e(puVar3);
    }
  }
  else {
    iVar5 = FUN_0044d6cc(piVar2,&local_8);
    if (iVar5 != 0) {
      local_8 = 0;
    }
  }
  local_c = FUN_0050489d(local_8);
  DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),(undefined1 *)&local_c,4);
  if (local_8 != 0) {
    if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
      puVar7 = (undefined1 *)FUN_005050ac(*(uint **)(iVar1 + 0x28));
      DAT_0052f748 = FUN_00422783(*(int **)((int)param_1 + 10),puVar7,local_8);
      FUN_005050d2(*(uint **)(iVar1 + 0x28));
    }
    else {
      uVar6 = FUN_0044d655(*(int **)(*param_1 + 0x18),*(undefined4 *)((int)param_1 + 10),0xffffffff,
                           local_8);
      uVar6 = FUN_004e059b(uVar6);
      DAT_0052f748 = (short)uVar6;
    }
  }
  return;
}



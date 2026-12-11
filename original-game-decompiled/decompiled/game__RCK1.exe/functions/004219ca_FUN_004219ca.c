
/* ==== FUN_004219ca @ 004219ca ==== 
 * signature: undefined __stdcall FUN_004219ca(int * param_1)
 * body: 004219ca-00421a5c
 */

void FUN_004219ca(int *param_1)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte local_54 [63];
  undefined1 local_15;
  undefined4 local_14 [4];
  
  sVar1 = FUN_0041581b(param_1,9,local_14,0x10);
  if ((int)sVar1 < 0x10) {
    uVar6 = 0x10;
    puVar4 = local_14;
    iVar3 = param_1[8];
    piVar2 = (int *)FUN_0044f9ac();
    iVar3 = FUN_0044cfbb(piVar2,iVar3,puVar4,uVar6);
    if (iVar3 == 0) {
      FUN_00415867(param_1,9,local_14,0x10);
    }
  }
  sVar1 = FUN_0041581b(param_1,10,local_54,0x40);
  if ((int)sVar1 < 1) {
    iVar7 = 0x40;
    pbVar5 = local_54;
    iVar3 = param_1[8];
    piVar2 = (int *)FUN_0044f9ac();
    iVar3 = FUN_0044cf55(piVar2,iVar3,pbVar5,iVar7);
    if (iVar3 == 0) {
      local_15 = 0;
      sVar1 = _strlen((char *)local_54);
      FUN_00415867(param_1,10,local_54,sVar1 + 1);
    }
  }
  return;
}



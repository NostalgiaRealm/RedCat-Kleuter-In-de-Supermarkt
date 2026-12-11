
/* ==== FUN_0041d4dc @ 0041d4dc ==== 
 * signature: undefined __stdcall FUN_0041d4dc(int * param_1, int * param_2)
 * body: 0041d4dc-0041d5e5
 */

void FUN_0041d4dc(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = *param_1;
  FUN_00414a43((short)param_1[1]);
  puVar1 = (undefined4 *)(iVar2 + 0x3c);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *puVar1 = 0;
  puVar4 = FUN_0042290e(param_2,0x52544531,*(int *)(iVar2 + 4));
  *(uint **)(iVar2 + 0x38) = puVar4;
  if (puVar4 == (uint *)0x0) {
    sVar3 = FUN_00422dd3(param_2);
    if (sVar3 == 0x1f6) {
      DAT_0052f748 = 0x1f6;
    }
    if ((sVar3 == 0xcd) || (sVar3 == 0)) {
      uVar5 = FUN_0050471d(0,1);
      *(undefined4 *)(iVar2 + 0x38) = uVar5;
    }
  }
  puVar4 = FUN_0042290e(param_2,0x52544532,*(int *)(iVar2 + 4));
  *puVar1 = puVar4;
  if (puVar4 == (uint *)0x0) {
    sVar3 = FUN_00422dd3(param_2);
    if (sVar3 == 0x1f6) {
      DAT_0052f748 = 0x1f6;
    }
    if ((sVar3 == 0xcd) || (sVar3 == 0)) {
      uVar5 = FUN_0050471d(0,1);
      *puVar1 = uVar5;
    }
  }
  if ((*(int *)(iVar2 + 0x38) == 0) || ((uint *)*puVar1 == (uint *)0x0)) {
    if (DAT_0052f748 == 0) {
      DAT_0052f748 = 0x10;
    }
    FUN_0050472d(*(uint **)(iVar2 + 0x38));
    FUN_0050472d(*(uint **)(iVar2 + 0x34));
    FUN_0050472d((uint *)*puVar1);
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *puVar1 = 0;
    FUN_00417eda(param_1,0x10);
  }
  else {
    iVar6 = FUN_0050506e((uint *)*puVar1);
    if (iVar6 != 0) {
      FUN_0041cfb1(iVar2);
    }
  }
  return;
}



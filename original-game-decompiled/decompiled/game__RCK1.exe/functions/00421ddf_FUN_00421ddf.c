
/* ==== FUN_00421ddf @ 00421ddf ==== 
 * signature: undefined __stdcall FUN_00421ddf(int * param_1, int * param_2)
 * body: 00421ddf-00421eca
 */

void FUN_00421ddf(int *param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  size_t local_8;
  
  cVar1 = FUN_0041532a((int *)*param_1);
  if (cVar1 == '\0') {
    iVar4 = *param_1;
    iVar3 = FUN_00422695(param_2,0x584d4544,*(int *)(iVar4 + 4));
    if (iVar3 != -1) {
      if (*(int *)(*param_1 + 0x18) == 0) {
        puVar7 = (undefined4 *)(iVar4 + 0x2c);
        if ((uint *)*puVar7 == (uint *)0x0) {
          local_8 = 0;
        }
        else {
          local_8 = FUN_0050506e((uint *)*puVar7);
        }
        if (local_8 != 0) {
          puVar6 = (undefined1 *)FUN_005050ac((uint *)*puVar7);
          uVar5 = FUN_004226f6(param_2,iVar3,local_8);
          sVar2 = (short)uVar5;
          if (sVar2 == 0) {
            sVar2 = FUN_00422783(param_2,puVar6,local_8);
            FUN_00422814(param_2);
          }
          FUN_005050d2((uint *)*puVar7);
          DAT_0052f748 = sVar2;
        }
      }
      else {
        local_8 = 0;
        iVar4 = FUN_0044d528(*(int **)(*param_1 + 0x18),&local_8);
        if (iVar4 != 0) {
          local_8 = 0;
        }
        uVar5 = FUN_0044d59f(*(int **)(*param_1 + 0x18),param_2,iVar3,local_8);
        uVar5 = FUN_004e059b(uVar5);
        DAT_0052f748 = (short)uVar5;
      }
    }
  }
  return;
}



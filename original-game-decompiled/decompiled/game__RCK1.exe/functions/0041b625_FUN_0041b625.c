
/* ==== FUN_0041b625 @ 0041b625 ==== 
 * signature: undefined __stdcall FUN_0041b625(undefined4 * param_1, int * param_2)
 * body: 0041b625-0041b8bb
 */

void FUN_0041b625(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  piVar1 = (int *)*param_1;
  cVar2 = FUN_0041532a(piVar1);
  if (cVar2 != '\0') {
    return;
  }
  if (DAT_0052f748 == 0) {
    if (piVar1[7] != 0) {
      iVar6 = FUN_00422695(param_2,0x63757074,piVar1[1]);
      if (iVar6 == -1) {
        DAT_0052f748 = 0x10;
        return;
      }
      FUN_005050ac((uint *)piVar1[7]);
      sVar7 = FUN_0050506e((uint *)piVar1[7]);
      uVar8 = FUN_004226f6(param_2,iVar6,sVar7);
      if ((short)uVar8 != 0) {
        return;
      }
      if ((undefined4 *)piVar1[7] != (undefined4 *)0x0) {
        FUN_0040aee6(0,0x63757074,piVar1[1],sVar7,*(byte **)piVar1[7]);
      }
      sVar4 = FUN_00422783(param_2,*(undefined1 **)piVar1[7],sVar7);
      if ((undefined4 *)piVar1[7] != (undefined4 *)0x0) {
        FUN_0040aee6(1,0x63757074,piVar1[1],sVar7,*(byte **)piVar1[7]);
      }
      FUN_005050d2((uint *)piVar1[7]);
      sVar5 = FUN_00422814(param_2);
      if (sVar5 != 0) {
        return;
      }
      if (sVar4 != 0) {
        return;
      }
    }
    if (((DAT_0052f748 == 0) && (piVar1[4] != 0)) &&
       (bVar3 = FUN_004ea647(param_1[1]), CONCAT31(extraout_var,bVar3) == 0)) {
      iVar6 = FUN_00422695(param_2,0x736e6448,piVar1[1]);
      if (iVar6 == -1) {
        DAT_0052f748 = 0x10;
        return;
      }
      FUN_005050ac((uint *)piVar1[4]);
      sVar7 = FUN_0050506e((uint *)piVar1[4]);
      uVar8 = FUN_004226f6(param_2,iVar6,sVar7);
      if ((short)uVar8 != 0) {
        return;
      }
      if ((undefined4 *)piVar1[4] != (undefined4 *)0x0) {
        FUN_0041b5e2(0,*(undefined2 **)piVar1[4]);
      }
      sVar4 = FUN_00422783(param_2,*(undefined1 **)piVar1[4],sVar7);
      if ((undefined4 *)piVar1[4] != (undefined4 *)0x0) {
        FUN_0041b5e2(1,*(undefined2 **)piVar1[4]);
      }
      FUN_005050d2((uint *)piVar1[4]);
      sVar5 = FUN_00422814(param_2);
      if (sVar5 != 0) {
        return;
      }
      if (sVar4 != 0) {
        return;
      }
    }
  }
  bVar3 = FUN_004ea647(param_1[1]);
  if (((CONCAT31(extraout_var_00,bVar3) == 0) && (DAT_0052f748 == 0)) && (piVar1[6] != 0)) {
    iVar6 = FUN_00422695(param_2,0x736e6453,piVar1[1]);
    if (iVar6 == -1) {
      DAT_0052f748 = 0x10;
      return;
    }
    FUN_005050ac((uint *)piVar1[6]);
    sVar7 = FUN_0050506e((uint *)piVar1[6]);
    uVar8 = FUN_004226f6(param_2,iVar6,sVar7);
    if ((short)uVar8 != 0) {
      return;
    }
    FUN_0041b5c2(0,sVar7,*(undefined2 **)piVar1[6],*(int *)piVar1[4]);
    sVar4 = FUN_00422783(param_2,*(undefined1 **)piVar1[6],sVar7);
    FUN_0041b5c2(1,sVar7,*(undefined2 **)piVar1[6],*(int *)piVar1[4]);
    FUN_005050d2((uint *)piVar1[6]);
    sVar5 = FUN_00422814(param_2);
    if (sVar5 != 0) {
      return;
    }
    if (sVar4 != 0) {
      return;
    }
  }
  FUN_00417eda(param_1,7);
  return;
}



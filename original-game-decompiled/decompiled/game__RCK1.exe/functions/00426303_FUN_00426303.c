
/* ==== FUN_00426303 @ 00426303 ==== 
 * signature: undefined4 __stdcall FUN_00426303(int param_1, undefined4 param_2, uint param_3)
 * body: 00426303-004263eb
 */

undefined4 FUN_00426303(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar6;
  int iVar4;
  uint uVar5;
  short sVar7;
  bool bVar8;
  
  iVar1 = *(int *)(param_1 + 0xe);
  iVar3 = FUN_0042645d(param_1,*(int *)(param_1 + 0x3c));
  iVar4 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(iVar3 + 8);
  bVar8 = iVar4 == -1;
  uVar5 = *(uint *)(param_1 + 0x44);
  if (bVar8) {
    if ((uVar5 != 0) && (uVar5 < *(int *)(iVar3 + 4) + param_3)) {
      sVar7 = 0xd2;
      goto LAB_004263a1;
    }
    iVar4 = *(int *)(iVar3 + 4);
LAB_0042636e:
    uVar5 = FUN_004e07f7(iVar1,iVar2 + 8 + iVar4);
    sVar7 = (short)uVar5;
    if (sVar7 == 0) {
      uVar5 = FUN_004e07cc(iVar1,param_2,param_3);
      sVar7 = (short)uVar5;
      if (sVar7 == 0) {
        if (bVar8) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + param_3;
          uVar5 = param_3;
        }
        goto LAB_004263a1;
      }
    }
  }
  else {
    if ((uVar5 == 0) || (param_3 + iVar4 <= uVar5)) goto LAB_0042636e;
    sVar7 = 0xd2;
LAB_004263a1:
    uVar6 = (undefined2)(uVar5 >> 0x10);
    if (sVar7 == 0) goto LAB_004263d9;
  }
  uVar6 = (undefined2)(uVar5 >> 0x10);
  if ((*(int *)(param_1 + 0x3c) != -1) && (*(char *)(param_1 + 0x48) != '\0')) {
    iVar4 = FUN_0042645d(param_1,0);
    *(int *)(iVar4 + 4) = iVar2 + -8;
    *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 1;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    uVar5 = FUN_004e0a10(iVar1,iVar2);
    uVar6 = (undefined2)(uVar5 >> 0x10);
  }
LAB_004263d9:
  *(short *)(param_1 + 0x80) = sVar7;
  return CONCAT22(uVar6,sVar7);
}



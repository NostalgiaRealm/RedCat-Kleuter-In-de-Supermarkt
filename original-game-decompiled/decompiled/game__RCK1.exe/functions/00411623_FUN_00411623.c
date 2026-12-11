
/* ==== FUN_00411623 @ 00411623 ==== 
 * signature: undefined __stdcall FUN_00411623(int * param_1, int * param_2)
 * body: 00411623-004117b3
 */

void FUN_00411623(int *param_1,int *param_2)

{
  short sVar1;
  uint3 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte bVar8;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 uStack_8;
  undefined1 uStack_5;
  
  uVar2 = (uint3)local_14;
  bVar8 = 1;
  puVar7 = (undefined4 *)0x0;
  uStack_8 = 0;
  local_14 = (uint)(uint3)local_14;
  iVar5 = *param_1;
  sVar1 = *(short *)(iVar5 + 0x1c);
  if (sVar1 < 0) {
    bVar8 = *(byte *)(iVar5 + 0x33);
    if (8 < bVar8) {
      if (bVar8 == 0x20) {
        uStack_8 = 4;
      }
      else if (bVar8 == 0x10) {
        uStack_8 = 2;
      }
    }
  }
  iVar3 = FUN_00422695(param_2,0x42495444,*(int *)(iVar5 + 4));
  if (iVar3 == -1) {
    DAT_0052f748 = 0x10;
    uVar4 = local_14;
    goto LAB_00411773;
  }
  puVar7 = *(undefined4 **)(iVar5 + 0x14);
  uStack_5 = FUN_004a922d((int)puVar7);
  local_10 = (undefined2 *)*puVar7;
  uVar4 = FUN_00504d10((int)puVar7);
  if (bVar8 == 0x20) {
    FUN_0040b391(local_10,(int)uVar4 >> 2);
LAB_004116e1:
    local_14 = CONCAT13(1,uVar2);
  }
  else if (bVar8 == 0x10) {
    FUN_0040b36e(local_10,(int)uVar4 >> 1);
    goto LAB_004116e1;
  }
  iVar5 = FUN_004114a9((int *)0x0,(int)local_10,uVar4,CONCAT22(uStack_8,sVar1) & 0xffff3fff,uStack_8
                      );
  if (DAT_0052f748 == 0) {
    if (iVar5 < (int)(uVar4 - 0x20)) {
      uVar6 = FUN_004226f6(param_2,iVar3,iVar5);
      DAT_0052f748 = (short)uVar6;
      if (DAT_0052f748 != 0) goto LAB_00411773;
      FUN_004114a9(param_2,(int)local_10,uVar4,CONCAT22(uStack_8,sVar1) & 0xffff3fff,uStack_8);
    }
    else {
      uVar6 = FUN_004226f6(param_2,iVar3,uVar4);
      DAT_0052f748 = (short)uVar6;
      if (DAT_0052f748 != 0) goto LAB_00411773;
      DAT_0052f748 = FUN_00422783(param_2,(undefined1 *)local_10,uVar4);
    }
    if (DAT_0052f748 == 0) {
      DAT_0052f748 = FUN_00422814(param_2);
    }
  }
LAB_00411773:
  if (local_14._3_1_ != '\0') {
    if (bVar8 == 0x20) {
      FUN_0040b391(local_10,(int)uVar4 >> 2);
    }
    else if (bVar8 == 0x10) {
      FUN_0040b36e(local_10,(int)uVar4 >> 1);
    }
  }
  if (puVar7 != (undefined4 *)0x0) {
    FUN_004a9259((int)puVar7,uStack_5);
  }
  return;
}



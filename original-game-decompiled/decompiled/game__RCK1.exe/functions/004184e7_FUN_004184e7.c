
/* ==== FUN_004184e7 @ 004184e7 ==== 
 * signature: undefined __stdcall FUN_004184e7(int * param_1, int * param_2, uint * param_3, char param_4, int param_5)
 * body: 004184e7-0041861b
 */

void FUN_004184e7(int *param_1,int *param_2,uint *param_3,char param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  size_t sVar3;
  uint uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  bool bVar6;
  uint local_24 [6];
  int local_c;
  undefined2 local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_00417f67(*param_1,0xd,local_24,0);
  iVar1 = *param_1;
  if (param_3 == (uint *)0x0) {
    bVar6 = true;
    sVar3 = CONCAT22(sStack_6,local_8);
  }
  else {
    if (param_5 == 2) {
      sVar3 = FUN_0050506e(param_3);
    }
    else {
      sVar3 = FUN_00504d10((int)param_3);
    }
    bVar6 = sVar3 == 0;
  }
  if (bVar6) {
    DAT_0052f748 = FUN_004226ca(param_2,local_24[0],*(int *)(iVar1 + 4));
  }
  else {
    piVar5 = (int *)(iVar1 + 4);
    local_c = FUN_00422695(param_2,local_24[0],*piVar5);
    if (local_c == -1) {
      DAT_0052f748 = 0x10;
    }
    else {
      if (param_5 == 2) {
        FUN_005050ac(param_3);
      }
      else {
        bVar2 = FUN_004a922d((int)param_3);
        sStack_6 = (short)(char)bVar2;
      }
      uVar4 = FUN_004226f6(param_2,local_c,sVar3);
      DAT_0052f748 = (short)uVar4;
      if (DAT_0052f748 == 0) {
        FUN_0040aee6(0,local_24[0],*piVar5,sVar3,(byte *)*param_3);
        DAT_0052f748 = FUN_00422783(param_2,(undefined1 *)*param_3,sVar3);
        FUN_00422814(param_2);
        FUN_0040aee6(1,local_24[0],*piVar5,sVar3,(byte *)*param_3);
      }
      if (param_5 == 2) {
        FUN_005050d2(param_3);
      }
      else {
        FUN_004a9259((int)param_3,(byte)sStack_6);
      }
      if (param_4 != '\0') {
        if (param_5 == 2) {
          FUN_0050472d(param_3);
        }
        else {
          FUN_00504cea(param_3);
        }
      }
    }
  }
  return;
}




/* ==== FUN_0041d7d6 @ 0041d7d6 ==== 
 * signature: int __stdcall FUN_0041d7d6(undefined4 param_1, int * param_2)
 * body: 0041d7d6-0041d983
 */

int FUN_0041d7d6(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBP;
  int iVar6;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar6 = 0;
  iVar1 = FUN_00417827(param_1);
  iVar4 = *param_2;
  if (iVar4 == 0x71) {
    if (param_2[1] != 0x241) {
      iVar6 = -0x7ffbf444;
      goto LAB_0041d96a;
    }
    uVar3 = FUN_004200d2(param_1,&local_6);
    if ((char)uVar3 == '\0') {
      if (DAT_0052f748 == 0x1f6) {
        DAT_0052f748 = 0;
        iVar4 = FUN_0050471d(1,3);
        param_2[2] = iVar4;
      }
      else {
        iVar6 = -0x7ffbfffe;
      }
      goto LAB_0041d96a;
    }
    puVar2 = FUN_005047f5(*(uint **)(iVar1 + 0x38),1);
    param_2[2] = (int)puVar2;
    if (puVar2 == (uint *)0x0) {
LAB_0041d95a:
      iVar6 = -0x7ffbfffe;
    }
    else {
      iVar4 = FUN_0050506e(puVar2);
      FUN_0050503c(puVar2,iVar4 + 1);
      *(undefined1 *)(*puVar2 + iVar4) = 0;
    }
  }
  else {
    if (iVar4 == 0x23f) {
      if ((param_2[1] == 0x244) || (param_2[1] == 0x249)) {
        uVar3 = FUN_004200d2(param_1,&local_6);
        if ((char)uVar3 == '\0') {
          iVar6 = -0x7ffbfffe;
        }
        else {
          iVar6 = FUN_0041d64f(iVar1,param_2 + 2,param_2[1]);
          FUN_00420028(param_1,local_6);
          if (iVar6 == 0) {
            param_2[3] = 1;
            param_2[4] = 0;
          }
        }
      }
      else {
        iVar6 = -0x7ffbf444;
      }
      goto LAB_0041d96a;
    }
    if (iVar4 != 0x2f2) {
      iVar6 = -0x7ffbf445;
      goto LAB_0041d96a;
    }
    if (param_2[1] != 0x241) {
      iVar6 = -0x7ffbf444;
      goto LAB_0041d96a;
    }
    uVar3 = FUN_004200d2(param_1,&local_6);
    if ((char)uVar3 == '\0') {
      if (DAT_0052f748 == 0x1f6) {
        DAT_0052f748 = 0;
        iVar4 = FUN_0050471d(1,3);
        param_2[2] = iVar4;
      }
      else {
        iVar6 = -0x7ffbfffe;
      }
      goto LAB_0041d96a;
    }
    puVar5 = FUN_005047f5(*(uint **)(iVar1 + 0x3c),1);
    param_2[2] = (int)puVar5;
    if (puVar5 == (undefined4 *)0x0) goto LAB_0041d95a;
  }
  FUN_00420028(param_1,local_6);
LAB_0041d96a:
  if (iVar6 != 0) {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
  }
  return iVar6;
}



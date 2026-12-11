
/* ==== FUN_00417319 @ 00417319 ==== 
 * signature: int __stdcall FUN_00417319(undefined4 * param_1, short param_2, int param_3)
 * body: 00417319-00417455
 */

int FUN_00417319(undefined4 *param_1,short param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBP;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_288 [6];
  int local_26e [76];
  int local_13e;
  undefined1 local_122;
  int local_120 [2];
  short local_118;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar3 = 0;
  local_6 = 0;
  iVar1 = param_2 * 0x18 + -4 + *(int *)*param_1;
  if (iVar1 == 0) {
    iVar3 = -1;
  }
  else if (*(short *)(iVar1 + 0xc) == 0) {
    FUN_004bc169(local_120,(byte *)0x0,2,0x104);
    if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
      FUN_004bc169(local_120,(byte *)**(undefined4 **)(iVar1 + 4),2,0x104);
      uVar2 = FUN_004ba559(local_120);
      if (((char)uVar2 != '\0') && (local_118 == 0)) {
        return 0;
      }
    }
    if (((*(int *)(iVar1 + 4) != 0) || (param_3 != -1)) &&
       (local_6 = FUN_004b3f3d(local_120,param_3), 0 < local_6)) {
      FUN_004b3f17(local_6);
      *(short *)(iVar1 + 0xc) = local_6;
      FUN_00417456(param_1,param_2);
      return 0;
    }
    iVar3 = FUN_004b4053(local_288);
    if (iVar3 == 0) {
      local_13e = param_3;
      if ((*(int *)(iVar1 + 4) != 0) || (param_3 != -1)) {
        piVar4 = local_120;
        piVar5 = local_26e;
        for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        local_122 = 1;
      }
      iVar3 = FUN_004b3e3b(local_288,&local_6);
      if (iVar3 == 0) {
        *(short *)(iVar1 + 0xc) = local_6;
        FUN_00417456(param_1,param_2);
      }
    }
  }
  return iVar3;
}



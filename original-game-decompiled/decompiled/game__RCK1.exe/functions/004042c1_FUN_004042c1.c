
/* ==== FUN_004042c1 @ 004042c1 ==== 
 * signature: undefined __stdcall FUN_004042c1(int param_1, int * param_2, int param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004042c1-0040447a
 */

void FUN_004042c1(int param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBP;
  int *piVar4;
  int *piVar5;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_10;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_004ad7a8();
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00404144(param_3,(uint *)*param_4,(int)local_2c,(int *)0x0);
    if ((char)uVar1 != '\0') {
      local_1c = 0;
      uVar1 = FUN_004e17ab();
      local_6 = (short)uVar1;
      FUN_0043b964();
      uVar3 = 0x220400;
      if (param_1 != 0) {
        uVar3 = 0x260400;
        *(int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x148 + *DAT_0052b1c0) =
             param_1;
      }
      if (DAT_0052c27c != '\0') {
        uVar3 = uVar3 + 2;
      }
      piVar4 = param_2;
      piVar5 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + -0x13a + *DAT_0052b1c0);
      for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      uVar1 = FUN_0045bc74((int *)0x0,param_2,uVar3);
      if ((char)uVar1 == '\0') {
        FUN_0045d289(DAT_0052e5d8);
        DAT_0052f748 = 0x13;
      }
      else {
        iVar2 = *(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0;
        if ((*(short *)(iVar2 + -0x140) < 0x4bb) || (*(int *)(iVar2 + -0x148) == 0)) {
          FUN_004f56a6();
        }
        uVar1 = *(undefined4 *)((int)DAT_0052e5d8 + 0x7e);
        *param_5 = *(undefined4 *)((int)DAT_0052e5d8 + 0x7a);
        param_5[1] = uVar1;
        FUN_00420fa2(4);
        *param_4 = *(undefined4 *)(DAT_0052f752 + 8);
        *(undefined4 *)(DAT_0052f752 + 8) = 0;
        FUN_00439fdf(DAT_0052f74e);
        DAT_0052f752 = 0;
        *(undefined4 *)((int)DAT_0052e5d8 + 0x72) = 0;
        *(undefined1 *)((int)DAT_0052e5d8 + 0x4a) = 1;
        *(undefined4 *)((int)DAT_0052e5d8 + 0x86) = local_10;
      }
      FUN_004e2b28(local_6);
      FUN_004040f0((int)local_2c);
      DAT_0052f74e = local_c;
      DAT_0052f752 = *local_c;
    }
  }
  else {
    DAT_0052f748 = 7;
  }
  return;
}



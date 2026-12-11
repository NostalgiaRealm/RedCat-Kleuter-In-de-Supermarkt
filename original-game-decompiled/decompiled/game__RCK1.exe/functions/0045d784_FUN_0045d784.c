
/* ==== FUN_0045d784 @ 0045d784 ==== 
 * signature: uint __stdcall FUN_0045d784(short param_1, int * param_2, int * param_3)
 * body: 0045d784-0045d857
 */

uint FUN_0045d784(short param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  FUN_004bc169(param_2,(byte *)0x0,2,0x104);
  FUN_004bc169(param_3,(byte *)0x0,2,0x104);
  piVar2 = (int *)(*(int *)*DAT_0052e5d8 + param_1 * 0x18);
  if (piVar2 == (int *)0x4) {
    uVar3 = 0xffce;
  }
  else {
    iVar6 = (short)piVar2[2] * 0x168 + *DAT_0052b1c0;
    puVar1 = (undefined4 *)*piVar2;
    if ((puVar1 == (undefined4 *)0x0) && ((char)piVar2[4] == '\0')) {
      uVar3 = 0xffce;
    }
    else {
      if (*(int *)(iVar6 + -0x148) == 0) {
        piVar4 = (int *)0x0;
        if (puVar1 != (undefined4 *)0x0) {
          piVar4 = (int *)FUN_004bc169(param_3,(byte *)*puVar1,2,0x104);
        }
      }
      else {
        piVar2 = (int *)(iVar6 + -0x13a);
        for (iVar5 = 0x46; piVar4 = DAT_0052b1c0, iVar5 != 0; iVar5 = iVar5 + -1) {
          *param_2 = *piVar2;
          piVar2 = piVar2 + 1;
          param_2 = param_2 + 1;
        }
        piVar2 = (int *)(*(short *)(*(int *)*DAT_0052e5d8 + 8 + param_1 * 0x18) * 0x168 + -0x13a +
                        *DAT_0052b1c0);
        for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
          *param_3 = *piVar2;
          piVar2 = piVar2 + 1;
          param_3 = param_3 + 1;
        }
      }
      uVar3 = (uint)piVar4 & 0xffff0000;
    }
  }
  return uVar3;
}



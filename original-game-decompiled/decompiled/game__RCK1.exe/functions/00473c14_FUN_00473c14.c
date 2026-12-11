
/* ==== FUN_00473c14 @ 00473c14 ==== 
 * signature: uint __stdcall FUN_00473c14(uint * param_1)
 * body: 00473c14-00473c78
 */

uint FUN_00473c14(uint *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  uint uVar4;
  short sVar5;
  
  sVar5 = 0;
  uVar4 = *param_1;
  iVar1 = *(int *)(uVar4 + 8);
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(sVar5 * 0xc + 0x60 + *param_1);
      if (piVar2 != (int *)0x0) {
        if ((*(byte *)(*piVar2 + 0x26) & 2) != 0) {
          FUN_004836c9(piVar2);
        }
        if (-1 < *(short *)(*piVar2 + 0x30)) {
          uVar3 = FUN_00482d28(*(short *)(*piVar2 + 0x30));
          FUN_0047a7ce(DAT_00535d3a,piVar2,CONCAT22(extraout_var,uVar3));
        }
      }
      sVar5 = sVar5 + 1;
      uVar4 = (uint)sVar5;
    } while ((int)uVar4 < iVar1);
  }
  return uVar4 & 0xffff0000;
}



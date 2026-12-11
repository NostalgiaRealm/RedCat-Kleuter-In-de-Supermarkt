
/* ==== FUN_004f3b2c @ 004f3b2c ==== 
 * signature: int * __stdcall FUN_004f3b2c(int * param_1)
 * body: 004f3b2c-004f3c2f
 */

int * FUN_004f3b2c(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  short *psVar11;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) ||
     (piVar6 = (int *)FUN_004f3cfd(param_1), piVar6 == (int *)0x0)) {
    piVar7 = (int *)0x0;
  }
  else {
    sVar5 = *(short *)(*param_1 + 0x20);
    if (*(short *)(*param_1 + 0x22) == sVar5) {
      piVar7 = (int *)FUN_004f2f2e(param_1,piVar6,1,1,sVar5);
    }
    else {
      uVar8 = FUN_004f2dd8(piVar6,(int)sVar5);
      uVar9 = FUN_004f2dd8(piVar6,(int)*(short *)(*param_1 + 0x22));
      sVar5 = (short)uVar9;
      if (*(short *)(*piVar6 + 0x14 + sVar5 * 4) == *(short *)(*param_1 + 0x22)) {
        sVar5 = sVar5 + -1;
      }
      sVar5 = sVar5 - (short)uVar8;
      piVar7 = FUN_004a8bb7((short)(sVar5 + 1) * 0x14 + 2);
      if (piVar7 != (int *)0x0) {
        *(short *)*piVar7 = sVar5 + 1;
        puVar10 = (undefined4 *)(*piVar7 + 2);
        iVar4 = **(int **)(*piVar6 + 4);
        psVar11 = (short *)(*piVar6 + 0x14 + (short)uVar8 * 4);
        sVar2 = *(short *)(*param_1 + 0x20);
        for (; -1 < sVar5; sVar5 = sVar5 + -1) {
          psVar1 = psVar11 + 1;
          sVar3 = *psVar11;
          psVar11 = psVar11 + 2;
          FUN_004f2caf(puVar10,*psVar1 * 0x12 + iVar4,(int)sVar3 - (int)sVar2);
          puVar10 = puVar10 + 5;
        }
        *(undefined4 *)(*piVar7 + 2) = 0;
      }
    }
  }
  return piVar7;
}



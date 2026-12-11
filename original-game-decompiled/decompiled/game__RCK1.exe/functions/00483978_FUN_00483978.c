
/* ==== FUN_00483978 @ 00483978 ==== 
 * signature: undefined4 __stdcall FUN_00483978(uint * param_1)
 * body: 00483978-00483a6b
 */

uint FUN_00483978(uint *param_1)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  uint in_EAX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == (uint *)0x0) {
    uVar4 = in_EAX & 0xffffff00;
  }
  else {
    uVar6 = *param_1;
    uVar4 = *(int *)(uVar6 + 4) - 1;
    *(uint *)(uVar6 + 4) = uVar4;
    piVar3 = DAT_00535d2a;
    if ((int)uVar4 < 1) {
      sVar1 = *(short *)(uVar6 + 0x14);
      if (*(uint **)(uVar6 + 0x1e) != (uint *)0x0) {
        FUN_004733e3(*(uint **)(uVar6 + 0x1e));
        uVar6 = *param_1;
      }
      if (*(uint **)(uVar6 + 0x22) != (uint *)0x0) {
        FUN_0048287f(*(uint **)(uVar6 + 0x22));
        uVar6 = *param_1;
      }
      if ((*(byte *)(uVar6 + 0x26) & 1) != 0) {
        FUN_0050472d(*(uint **)(uVar6 + 0x1a));
        uVar6 = *param_1;
      }
      if (-1 < *(short *)(uVar6 + 0x18)) {
        FUN_0047a900(*(int **)(sVar1 * 0x16 + 0x22 + *piVar3),*(short *)(uVar6 + 0x18));
        uVar6 = *param_1;
      }
      if ((*(byte *)(uVar6 + 0x26) & 2) != 0) {
        FUN_00483754((int *)param_1,'\0');
        uVar6 = *param_1;
      }
      piVar2 = *(int **)(sVar1 * 0x16 + 0x1e + *piVar3);
      if ((*(byte *)(uVar6 + 0x27) & 1) != 0) {
        FUN_00483924(piVar2,*(short *)(*param_1 + 0x12));
        uVar6 = *param_1;
      }
      FUN_004835cc(piVar2,*(short *)(uVar6 + 0x12));
      FUN_0050472d(param_1);
      if ((*(byte *)(*piVar2 + 0x26) & 8) != 0) {
        FUN_00483708(piVar2);
      }
      *(short *)(*piVar2 + 0x24) = *(short *)(*piVar2 + 0x24) + -1;
      iVar5 = *piVar2;
      if ((*(short *)(iVar5 + 0x24) < 1) && ((*(byte *)(iVar5 + 0x26) & 2) != 0)) {
        iVar5 = FUN_00483cb1(piVar3,sVar1);
      }
      uVar4 = CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    else {
      uVar4 = uVar4 & 0xffffff00;
    }
  }
  return uVar4;
}



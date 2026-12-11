
/* ==== FUN_004fde78 @ 004fde78 ==== 
 * signature: undefined __stdcall FUN_004fde78(int param_1, short * param_2, uint * param_3)
 * body: 004fde78-004fdf47
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fde78(int param_1,short *param_2,uint *param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_00537970;
  if ((param_1 == 0) && ((*(byte *)(**(int **)(DAT_00537970 + 0x82) + 0x15) & 1) == 0)) {
    return;
  }
  if (param_2 != (short *)0x0) {
    param_3 = (uint *)FUN_004db622(param_2[1],*param_2,param_2[3],param_2[2]);
  }
  if (param_3 != (uint *)0x0) {
    FUN_004d86f7(param_3,DAT_0052bf24);
    FUN_004dc5f5((&DAT_00537870)[*(short *)(iVar3 + 0x5a)],DAT_0052bf24);
    FUN_004dc542(*(HWND *)(**(int **)(iVar3 + 0x82) + 0x10),DAT_0052bf24);
    piVar2 = *(int **)(iVar3 + 0x7a);
    if (param_1 == 0) {
      FUN_004d89d0(piVar2,DAT_0052bf24,piVar2);
    }
    else {
      FUN_004d8be2(piVar2,DAT_0052bf24,piVar2);
      pbVar1 = (byte *)(**(int **)(iVar3 + 0x82) + 0x15);
      *pbVar1 = *pbVar1 | 1;
      _DAT_00529134 = 0xffff;
      DAT_0053832e._0_1_ = (byte)DAT_0053832e | 0x40;
    }
    if (param_2 != (short *)0x0) {
      FUN_004db6a0(param_3);
    }
  }
  return;
}



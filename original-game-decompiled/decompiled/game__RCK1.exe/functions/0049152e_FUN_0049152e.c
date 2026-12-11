
/* ==== FUN_0049152e @ 0049152e ==== 
 * signature: uint __stdcall FUN_0049152e(undefined4 param_1, int param_2, short param_3)
 * body: 0049152e-004915e1
 */

uint FUN_0049152e(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined2 local_2;
  
  if (param_2 == 0) {
    return 0;
  }
  sVar4 = -1;
  iVar3 = (param_2 + -1) * 0x16 + 0x16 + *DAT_00535d2a;
  if (param_3 < 0x1a) {
    sVar4 = *(short *)(**(int **)(iVar3 + 8) + 0x2c + param_3 * 2);
  }
  if (sVar4 < 0) {
    sVar4 = *(short *)(**(int **)(iVar3 + 8) + 0x2c);
    if (sVar4 < 0) {
      return CONCAT22((short)((uint)*(int **)(iVar3 + 8) >> 0x10),sVar4) & 0xffffff00;
    }
    iVar3 = sVar4 * 0x16 + 0x16 + *DAT_00535d2a;
    sVar4 = *(short *)(**(int **)(iVar3 + 8) + 0x2c + param_3 * 2);
    if (sVar4 < 0) {
      return (uint)*(int **)(iVar3 + 8) & 0xffffff00;
    }
  }
  iVar1 = **(int **)(iVar3 + 4) + 0x14 + sVar4 * 0xe;
  uVar2 = FUN_00490e21((short)DAT_0052a620,
                       *(undefined4 *)(*(short *)(iVar1 + 8) * 0xc + 0x60 + **(int **)(iVar3 + 8)),
                       *(undefined2 *)(iVar1 + 10),&local_2);
  return uVar2;
}



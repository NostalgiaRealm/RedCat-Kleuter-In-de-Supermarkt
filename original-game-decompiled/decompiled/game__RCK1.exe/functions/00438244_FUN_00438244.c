
/* ==== FUN_00438244 @ 00438244 ==== 
 * signature: undefined __stdcall FUN_00438244(short param_1, short param_2, short param_3)
 * body: 00438244-0043834c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00438244(short param_1,short param_2,short param_3)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  
  FUN_0050473d((undefined4 *)&DAT_0052e6e6);
  FUN_0050473d((undefined4 *)&DAT_0052e6e2);
  _DAT_0052e6e6 = FUN_005047f5(*(uint **)(DAT_0052e5d8 + 0x30),1);
  if (DAT_0052c568 != 0) {
    _DAT_0052e6e6 = (undefined4 *)0x0;
  }
  _DAT_0052e6e2 = FUN_005047f5(*(uint **)(DAT_0052e5d8 + 0x34),1);
  if (DAT_0052c568 != 0) {
    _DAT_0052e6e2 = (undefined4 *)0x0;
  }
  _DAT_0052e6e0 = *(undefined2 *)(DAT_0052e5d8 + 0x2e);
  if (param_2 != 0) {
    FUN_00438143(param_1,param_1 + param_2 + -1);
  }
  uVar4 = FUN_00437e3e(param_1);
  if ((short)uVar4 <= *(short *)(DAT_0052e5d8 + 0x2e)) {
    do {
      psVar1 = (short *)(**(int **)(DAT_0052e5d8 + 0x30) + -4 + (short)uVar4 * 4);
      sVar2 = *psVar1;
      sVar5 = sVar2;
      if (((0 < param_2) && (param_1 < sVar2)) &&
         (sVar5 = param_1, (int)param_2 + (int)param_1 < (int)sVar2)) {
        sVar5 = sVar2 - param_2;
      }
      if ((0 < param_3) && (param_1 <= sVar5)) {
        sVar5 = sVar5 + param_3;
      }
      uVar3 = (short)uVar4 + 1;
      uVar4 = (uint)uVar3;
      *psVar1 = sVar5;
    } while ((short)uVar3 <= *(short *)(DAT_0052e5d8 + 0x2e));
  }
  return;
}



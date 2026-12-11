
/* ==== FUN_004a02b0 @ 004a02b0 ==== 
 * signature: undefined __stdcall FUN_004a02b0(undefined2 * param_1, uint3 * param_2)
 * body: 004a02b0-004a0326
 */

void FUN_004a02b0(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  
  uVar2 = DAT_00537b00;
  uVar1 = DAT_00537af0;
  if (DAT_00537b1e != 0) {
    sVar5 = DAT_00537b1e * 3;
    while( true ) {
      uVar3 = (uint)*param_2;
      uVar4 = uVar1;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
        uVar4 = uVar2;
      }
      *param_1 = (short)uVar4;
      *(char *)(param_1 + 1) = (char)(uVar4 >> 0x10);
      sVar5 = sVar5 + -3;
      if (sVar5 == 0) break;
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}



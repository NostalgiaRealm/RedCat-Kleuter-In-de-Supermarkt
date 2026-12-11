
/* ==== FUN_004a0cd7 @ 004a0cd7 ==== 
 * signature: undefined __stdcall FUN_004a0cd7(undefined2 * param_1, uint3 * param_2)
 * body: 004a0cd7-004a0d4c
 */

void FUN_004a0cd7(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  
  uVar2 = DAT_00537b00;
  uVar1 = DAT_00537af0;
  if (DAT_00537b1e != 0) {
    sVar5 = DAT_00537b1e << 2;
    while( true ) {
      uVar3 = (uint)*param_2;
      uVar4 = uVar1;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
        uVar4 = uVar2;
      }
      *param_1 = (short)uVar4;
      param_1[1] = (short)(uVar4 >> 0x10);
      sVar5 = sVar5 + -4;
      if (sVar5 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}



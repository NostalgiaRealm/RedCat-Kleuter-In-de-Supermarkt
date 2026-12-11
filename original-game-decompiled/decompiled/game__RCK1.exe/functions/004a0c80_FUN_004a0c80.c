
/* ==== FUN_004a0c80 @ 004a0c80 ==== 
 * signature: undefined __stdcall FUN_004a0c80(undefined2 * param_1, uint3 * param_2)
 * body: 004a0c80-004a0cd6
 */

void FUN_004a0c80(undefined2 *param_1,uint3 *param_2)

{
  uint3 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_00537b04;
  uVar3 = (uint)DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (uVar1 != uVar2) {
        *param_1 = (short)uVar1;
        param_1[1] = (ushort)(byte)(uVar1 >> 0x10);
      }
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}



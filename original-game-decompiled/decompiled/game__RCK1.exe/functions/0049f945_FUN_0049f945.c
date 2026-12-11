
/* ==== FUN_0049f945 @ 0049f945 ==== 
 * signature: undefined __stdcall FUN_0049f945(undefined2 * param_1, ushort * param_2)
 * body: 0049f945-0049f988
 */

void FUN_0049f945(undefined2 *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_00537b04;
  uVar2 = (uint)DAT_00537b1e;
  if (DAT_00537b1e != 0) {
    while( true ) {
      if ((*param_2 & 0x7fff) != uVar1) {
        *param_1 = (short)(*param_2 & 0x7fff);
      }
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}



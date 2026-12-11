
/* ==== FUN_0049faa1 @ 0049faa1 ==== 
 * signature: undefined __stdcall FUN_0049faa1(undefined2 * param_1, ushort * param_2)
 * body: 0049faa1-0049fb00
 */

void FUN_0049faa1(undefined2 *param_1,ushort *param_2)

{
  undefined4 uVar1;
  short sVar2;
  
  uVar1 = DAT_00537b00;
  if (DAT_00537b1e != 0) {
    sVar2 = DAT_00537b1e << 1;
    while( true ) {
      if ((*param_2 & 0x7fff) == 0x7fff) {
        *param_1 = (short)uVar1;
      }
      sVar2 = sVar2 + -2;
      if (sVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}




/* ==== FUN_0049f989 @ 0049f989 ==== 
 * signature: undefined __stdcall FUN_0049f989(ushort * param_1, ushort * param_2)
 * body: 0049f989-0049f9ea
 */

void FUN_0049f989(ushort *param_1,ushort *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  
  uVar2 = DAT_00537b00;
  uVar1 = DAT_00537af0;
  if (DAT_00537b1e != 0) {
    sVar4 = DAT_00537b1e << 1;
    while( true ) {
      uVar3 = *param_2 & 0x7fff;
      if ((*param_2 & 0x7fff) == 0) {
        uVar3 = (ushort)uVar1;
      }
      else if (uVar3 == 0x7fff) {
        uVar3 = (ushort)uVar2;
      }
      *param_1 = uVar3;
      sVar4 = sVar4 + -2;
      if (sVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}



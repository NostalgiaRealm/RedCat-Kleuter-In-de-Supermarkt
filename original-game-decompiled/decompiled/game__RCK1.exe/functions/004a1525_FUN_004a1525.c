
/* ==== FUN_004a1525 @ 004a1525 ==== 
 * signature: undefined __stdcall FUN_004a1525(byte * param_1, byte * param_2)
 * body: 004a1525-004a155c
 */

void FUN_004a1525(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  
  bVar1 = DAT_00537ae4;
  if (DAT_00537b1e != 0) {
    sVar3 = DAT_00537b1e * 3;
    do {
      bVar2 = *param_2 + *param_1;
      if (CARRY1(*param_2,*param_1)) {
        bVar2 = bVar1;
      }
      *param_1 = bVar2;
      sVar3 = sVar3 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar3 != 0);
  }
  return;
}



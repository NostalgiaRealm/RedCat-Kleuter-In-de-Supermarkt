
/* ==== FUN_004a00fd @ 004a00fd ==== 
 * signature: undefined __stdcall FUN_004a00fd(uint * param_1, uint * param_2)
 * body: 004a00fd-004a0156
 */

void FUN_004a00fd(uint *param_1,uint *param_2)

{
  ushort uVar1;
  short sVar2;
  
  if (DAT_00537b1e != 0) {
    uVar1 = DAT_00537b1e * 3 - 1;
    sVar2 = (uVar1 & 3) + 1;
    for (uVar1 = uVar1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_1 | ~*param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    while( true ) {
      *(byte *)param_1 = (byte)*param_1 | ~(byte)*param_2;
      sVar2 = sVar2 + -1;
      if (sVar2 == 0) break;
      param_2 = (uint *)((int)param_2 + 1);
      param_1 = (uint *)((int)param_1 + 1);
    }
  }
  return;
}




/* ==== FUN_004a13af @ 004a13af ==== 
 * signature: undefined __stdcall FUN_004a13af(uint * param_1, uint * param_2)
 * body: 004a13af-004a1400
 */

void FUN_004a13af(uint *param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  if (DAT_00537b1e != 0) {
    uVar2 = DAT_00537b1e * 3 & 3;
    for (uVar1 = (ushort)(DAT_00537b1e * 3) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_1 | ~*param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(byte *)param_1 = (byte)*param_1 | ~(byte)*param_2;
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
  }
  return;
}



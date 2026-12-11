
/* ==== FUN_004082af @ 004082af ==== 
 * signature: undefined __stdcall FUN_004082af(int * param_1)
 * body: 004082af-0040830e
 */

void FUN_004082af(int *param_1)

{
  ushort uVar1;
  bool bVar2;
  
  if ((*(byte *)(*param_1 + 0x14) & 0x40) == 0) {
    if (param_1[4] != 0) {
      uVar1 = *(ushort *)((int)param_1 + 0x1a);
      if ((short)uVar1 < 0x80) {
        bVar2 = (*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x545a + param_1[4]) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) goto LAB_00408304;
    }
    param_1[7] = 0;
  }
  else {
LAB_00408304:
    param_1[7] = 1;
  }
  return;
}



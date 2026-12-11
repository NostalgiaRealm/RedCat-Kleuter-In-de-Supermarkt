
/* ==== FUN_00440e25 @ 00440e25 ==== 
 * signature: undefined __stdcall FUN_00440e25(void * param_1, ushort param_2)
 * body: 00440e25-00440e7c
 */

void FUN_00440e25(void *param_1,ushort param_2)

{
  if (param_2 != 0) {
    if (DAT_00533ac8 < (int)((uint)param_2 + DAT_00533ad0)) {
      param_2 = (short)DAT_00533ac8 - (short)DAT_00533ad0;
    }
    FID_conflict__memcpy(param_1,(void *)(DAT_00533acc + DAT_00533ad0),(uint)param_2);
    DAT_00533ad0 = DAT_00533ad0 + (uint)param_2;
    if (param_2 == 0) {
      DAT_00533af0 = 1;
    }
  }
  return;
}



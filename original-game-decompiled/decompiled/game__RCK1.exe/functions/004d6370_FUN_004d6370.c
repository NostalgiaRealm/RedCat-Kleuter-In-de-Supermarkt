
/* ==== FUN_004d6370 @ 004d6370 ==== 
 * signature: undefined __stdcall FUN_004d6370(ushort param_1, void * param_2)
 * body: 004d6370-004d63ba
 */

void FUN_004d6370(ushort param_1,void *param_2)

{
  uint _Size;
  
  if ((DAT_0052be64 != 0) && (_Size = (uint)param_1, DAT_0052be64 + _Size <= (uint)DAT_005368f8)) {
    FID_conflict__memcpy(DAT_00536900,param_2,_Size);
    DAT_0052be64 = DAT_0052be64 + param_1;
    DAT_00536900 = (void *)((int)DAT_00536900 + _Size);
  }
  return;
}



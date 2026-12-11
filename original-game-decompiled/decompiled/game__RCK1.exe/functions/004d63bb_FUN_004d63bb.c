
/* ==== FUN_004d63bb @ 004d63bb ==== 
 * signature: undefined __stdcall FUN_004d63bb(ushort param_1, void * param_2)
 * body: 004d63bb-004d6411
 */

void FUN_004d63bb(ushort param_1,void *param_2)

{
  uint _Size;
  
  if ((DAT_0052be64 != 0) && (_Size = (uint)param_1, DAT_0052be64 + _Size <= (uint)DAT_005368f8)) {
    FID_conflict__memcpy(DAT_00536900,param_2,_Size);
    FUN_004108c1(DAT_00536900,_Size);
    DAT_00536900 = DAT_00536900 + _Size;
    DAT_0052be64 = DAT_0052be64 + param_1;
  }
  return;
}



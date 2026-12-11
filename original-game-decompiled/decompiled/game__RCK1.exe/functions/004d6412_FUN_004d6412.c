
/* ==== FUN_004d6412 @ 004d6412 ==== 
 * signature: undefined __stdcall FUN_004d6412(void)
 * body: 004d6412-004d645f
 */

void FUN_004d6412(void)

{
  if ((DAT_0052be64 != 0) && (DAT_0052be64 + 4 <= (uint)DAT_005368f8)) {
    FID_conflict__memcpy(DAT_00536900,&stack0x00000004,4);
    FUN_00410827(DAT_00536900);
    DAT_0052be64 = DAT_0052be64 + 4;
    DAT_00536900 = DAT_00536900 + 4;
  }
  return;
}



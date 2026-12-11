
/* ==== FUN_004724d2 @ 004724d2 ==== 
 * signature: undefined __stdcall FUN_004724d2(void)
 * body: 004724d2-0047252d
 */

void FUN_004724d2(void)

{
  short sVar1;
  int local_8;
  int local_4;
  
  sVar1 = 1;
  FUN_0046f9fd(FUN_004724bc);
  if (DAT_00535c70 == 0) {
    FUN_00471d27((byte *)&local_8);
    if ((local_8 == 8) && (local_4 == 0x44)) {
      sVar1 = 2;
      FUN_0046f9fd(FUN_0046e188);
      if (DAT_00535c70 != 0) {
        return;
      }
    }
    FUN_0046fdc3(0xe5,sVar1);
  }
  return;
}



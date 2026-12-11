
/* ==== FUN_0047092f @ 0047092f ==== 
 * signature: undefined __stdcall FUN_0047092f(void)
 * body: 0047092f-00470988
 */

void FUN_0047092f(void)

{
  int local_c;
  int local_8;
  
  FUN_0046f9fd(FUN_0046e188);
  if (DAT_00535c70 != 0) {
    return;
  }
  FUN_00471d27((byte *)&local_c);
  if (local_c == 8) {
    if (local_8 == 3) {
      return;
    }
    if (local_8 == 1) {
      local_8 = 0;
      FUN_00471d7f(&local_c);
      return;
    }
  }
  FUN_00471cad(8);
  return;
}



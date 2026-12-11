
/* ==== FUN_004fe1e6 @ 004fe1e6 ==== 
 * signature: undefined __stdcall FUN_004fe1e6(int param_1, int param_2, int param_3)
 * body: 004fe1e6-004fe227
 */

void FUN_004fe1e6(int param_1,int param_2,int param_3)

{
  if (param_2 != param_1) {
    if (param_1 != 0) {
      FUN_004587d1(param_1,0);
      FUN_004ff9ae(param_1,0);
    }
    if (param_2 != 0) {
      FUN_004587d1(param_2,1);
      if (param_3 != 0) {
        FUN_004ff9ae(param_2,1);
      }
    }
  }
  return;
}



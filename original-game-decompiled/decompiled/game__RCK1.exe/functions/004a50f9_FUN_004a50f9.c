
/* ==== FUN_004a50f9 @ 004a50f9 ==== 
 * signature: bool __stdcall FUN_004a50f9(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 004a50f9-004a512d
 */

bool FUN_004a50f9(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  
  bVar1 = false;
  if (DAT_0052f748 == 0) {
    if (DAT_00535e00 == 0) {
      DAT_0052f748 = 0x1b;
    }
    else {
      bVar1 = FUN_004a502a(param_3);
    }
  }
  FUN_004a5717();
  return bVar1;
}



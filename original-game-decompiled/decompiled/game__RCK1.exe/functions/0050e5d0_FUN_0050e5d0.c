
/* ==== FUN_0050e5d0 @ 0050e5d0 ==== 
 * signature: bool __fastcall FUN_0050e5d0(FARPROC param_1, UINT_PTR param_2, uint param_3)
 * body: 0050e5d0-0050e62f
 */

bool __fastcall FUN_0050e5d0(FARPROC param_1,UINT_PTR param_2,uint param_3)

{
  BOOL BVar1;
  
  if ((param_3 & 4) == 0) {
    if ((param_3 & 1) != 0) {
      BVar1 = IsBadReadPtr(param_1,param_2);
      return BVar1 == 0;
    }
    BVar1 = IsBadWritePtr(param_1,param_2);
    return BVar1 == 0;
  }
  BVar1 = IsBadCodePtr(param_1);
  if (BVar1 == 0) {
    BVar1 = IsBadReadPtr(param_1,param_2);
    if (BVar1 == 0) {
      return true;
    }
  }
  return false;
}



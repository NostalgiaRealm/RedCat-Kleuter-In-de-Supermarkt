
/* ==== FUN_0046f81f @ 0046f81f ==== 
 * signature: undefined __stdcall FUN_0046f81f(short param_1, uint * param_2)
 * body: 0046f81f-0046f8bd
 */

void FUN_0046f81f(short param_1,uint *param_2)

{
  bool bVar1;
  int local_14;
  int local_10;
  size_t local_c;
  undefined1 local_5;
  
  local_5 = 0;
  local_c = FUN_0050506e(param_2);
  local_14 = (int)param_1;
  local_10 = FUN_004fd602((int *)DAT_00535c88);
  FUN_004fd632(DAT_00535c88,(undefined1 *)&local_c,4);
  bVar1 = FUN_00471c97();
  if (bVar1) {
    FUN_005050ac(param_2);
    FUN_004fd632(DAT_00535c88,(undefined1 *)*param_2,local_c);
    FUN_005050d2(param_2);
    bVar1 = FUN_00471c97();
    if (bVar1) {
      if ((local_c & 1) != 0) {
        FUN_004fd632(DAT_00535c88,&local_5,1);
        bVar1 = FUN_00471c97();
        if (!bVar1) {
          return;
        }
      }
      FUN_0046f7be(&local_14);
    }
  }
  return;
}



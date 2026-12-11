
/* ==== FUN_00471ea3 @ 00471ea3 ==== 
 * signature: undefined __stdcall FUN_00471ea3(uint * param_1, undefined1 * param_2, uint param_3)
 * body: 00471ea3-00471ee2
 */

void FUN_00471ea3(uint *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  undefined1 local_5;
  
  local_5 = 0;
  FUN_004fd632(param_1,param_2,param_3);
  bVar1 = FUN_00471c97();
  if (bVar1) {
    if ((param_3 & 1) != 0) {
      FUN_004fd632(param_1,&local_5,1);
    }
    FUN_00471c97();
  }
  return;
}



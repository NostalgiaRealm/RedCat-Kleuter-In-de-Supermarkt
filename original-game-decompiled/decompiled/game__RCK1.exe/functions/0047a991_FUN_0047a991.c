
/* ==== FUN_0047a991 @ 0047a991 ==== 
 * signature: undefined8 __stdcall FUN_0047a991(int param_1, int param_2)
 * body: 0047a991-0047a9d9
 */

undefined8 FUN_0047a991(int param_1,int param_2)

{
  undefined4 local_8;
  
  local_8 = param_2;
  if (param_1 == 4) {
    local_8 = -2 - param_2;
    if (-2 < local_8) {
      local_8 = -2;
    }
  }
  else if (param_1 != 8) {
    FUN_004825bf(7);
  }
  return CONCAT44(local_8,param_1);
}



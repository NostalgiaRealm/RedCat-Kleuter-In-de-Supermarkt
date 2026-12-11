
/* ==== FUN_0047d10c @ 0047d10c ==== 
 * signature: uint * __stdcall FUN_0047d10c(uint * param_1)
 * body: 0047d10c-0047d14f
 */

uint * FUN_0047d10c(uint *param_1)

{
  int local_c;
  uint *local_8;
  
  local_8 = param_1;
  local_c = 6;
  FUN_0048353d(&local_c);
  FUN_004758ad(&local_c);
  if (local_c != 1) {
    FUN_004834fe(local_c,local_8);
    local_8 = (uint *)0x0;
  }
  return local_8;
}



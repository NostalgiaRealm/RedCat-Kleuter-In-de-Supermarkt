
/* ==== FUN_004ac8f8 @ 004ac8f8 ==== 
 * signature: undefined4 __stdcall FUN_004ac8f8(int param_1)
 * body: 004ac8f8-004ac92b
 */

undefined4 FUN_004ac8f8(int param_1)

{
  undefined4 local_4;
  
  if (param_1 == 0) {
    local_4 = 0x8000;
  }
  else if (param_1 == 1) {
    local_4 = 0x8002;
  }
  else if (param_1 == 2) {
    local_4 = 0x8001;
  }
  return local_4;
}



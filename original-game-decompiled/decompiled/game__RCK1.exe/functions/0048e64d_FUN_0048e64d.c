
/* ==== FUN_0048e64d @ 0048e64d ==== 
 * signature: undefined __stdcall FUN_0048e64d(void)
 * body: 0048e64d-0048e6ba
 */

void FUN_0048e64d(void)

{
  uint uVar1;
  short local_10 [2];
  int local_c;
  int local_8;
  
  uVar1 = FUN_0048ce1e(local_10,FUN_00493f5c,0x43);
  if ((char)uVar1 != '\0') {
    local_8 = FUN_00493f4e((undefined4 *)local_10);
    if (local_8 == 0) {
      FUN_004825bf(0x43);
    }
    else {
      local_c = 6;
      FUN_0048353d(&local_c);
      FUN_00483e1a(&local_c);
    }
  }
  return;
}




/* ==== FUN_0041ea5c @ 0041ea5c ==== 
 * signature: undefined __stdcall FUN_0041ea5c(int param_1)
 * body: 0041ea5c-0041eaaa
 */

void FUN_0041ea5c(int param_1)

{
  size_t _Size;
  uint *local_8;
  
  local_8 = (uint *)FUN_00504cda(0);
  _Size = FUN_00436d24((int *)&local_8,0x54585453);
  if (-1 < (int)_Size) {
    if (0x1c < (int)_Size) {
      _Size = 0x1c;
    }
    FID_conflict__memcpy((void *)(param_1 + 0x18),(void *)*local_8,_Size);
  }
  FUN_00504cea(local_8);
  return;
}



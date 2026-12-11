
/* ==== FUN_004da06a @ 004da06a ==== 
 * signature: undefined __stdcall FUN_004da06a(int param_1)
 * body: 004da06a-004da0d8
 */

void FUN_004da06a(int param_1)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (int)*(short *)(DAT_0052bef4 + 0x38);
  local_10 = ((int)*(short *)(DAT_0052bef4 + 0x36) - *(int *)(DAT_0052bef4 + 0x13c)) + 1;
  local_c = local_14 + param_1;
  local_8 = *(int *)(DAT_0052bef4 + 0x140) + *(int *)(DAT_0052bef4 + 0x13c);
  if (DAT_0052c3b4 <= local_8) {
    local_8 = DAT_0052c3b4;
  }
  local_8 = local_8 + local_10;
  FUN_0050099d(DAT_0052bef8,DAT_0052c3ac,&local_14,0,1,0xcc0020);
  return;
}



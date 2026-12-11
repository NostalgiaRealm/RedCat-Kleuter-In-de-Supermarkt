
/* ==== FUN_0048ac84 @ 0048ac84 ==== 
 * signature: int __stdcall FUN_0048ac84(void)
 * body: 0048ac84-0048ad05
 */

int FUN_0048ac84(void)

{
  short sVar1;
  int local_28 [4];
  int *local_18;
  int *local_14;
  int local_10 [3];
  
  FUN_0049a0b7(&local_18,local_10 + 2,&local_14);
  local_28[3] = -1;
  if (-1 < local_10[2]) {
    if (DAT_00535dc6 == 0) {
      sVar1 = FUN_0046c385(local_18,(short)local_10[2]);
      local_28[3] = sVar1 + 1;
    }
    else {
      local_10[1] = 0;
      local_10[0] = local_10[2];
      local_28[2] = 0;
      local_28[3] = 0;
      local_28[1] = 0x7fff;
      FUN_00475ae7((int)DAT_00535dc6,local_28 + 1,local_10 + 1,local_10,*local_14,local_28);
    }
  }
  return local_28[3];
}



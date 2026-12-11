
/* ==== FUN_004086be @ 004086be ==== 
 * signature: undefined __stdcall FUN_004086be(int param_1, undefined4 * param_2)
 * body: 004086be-004086f1
 */

void FUN_004086be(int param_1,undefined4 *param_2)

{
  int local_8;
  
  FUN_00445acb(&local_8);
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 9) & 0x80) == 0) {
    FUN_0044c61b(&local_8,param_2);
  }
  else {
    FUN_0044c5d0(&local_8,param_2);
  }
  return;
}



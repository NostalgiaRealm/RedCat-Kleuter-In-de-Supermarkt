
/* ==== FUN_0042f4a2 @ 0042f4a2 ==== 
 * signature: int __stdcall FUN_0042f4a2(int param_1, short param_2)
 * body: 0042f4a2-0042f4d5
 */

int FUN_0042f4a2(int param_1,short param_2)

{
  int extraout_EAX;
  int local_8;
  
  FUN_004e1365(param_1,param_2);
  local_8 = extraout_EAX;
  if (extraout_EAX != 0) {
    FUN_004a928e(&local_8);
    FUN_004e1f56(extraout_EAX);
  }
  return local_8;
}



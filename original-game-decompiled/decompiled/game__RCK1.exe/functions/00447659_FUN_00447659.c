
/* ==== FUN_00447659 @ 00447659 ==== 
 * signature: bool __stdcall FUN_00447659(int param_1, undefined4 * param_2)
 * body: 00447659-0044767b
 */

bool FUN_00447659(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 4) == 0;
  if (bVar1) {
    *param_2 = 0x80040bc1;
  }
  else {
    *param_2 = 0;
  }
  return !bVar1;
}



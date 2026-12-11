
/* ==== FUN_0043a61b @ 0043a61b ==== 
 * signature: undefined4 __stdcall FUN_0043a61b(int param_1, int param_2, int param_3, int param_4)
 * body: 0043a61b-0043a687
 */

undefined4 FUN_0043a61b(int param_1,int param_2,int param_3,int param_4)

{
  if (((param_3 <= param_1) || (param_3 <= param_2)) && (param_1 <= param_4)) {
    if ((param_3 == param_1) && (param_4 == param_2)) {
      return 1;
    }
    if ((param_3 <= param_1) && (param_1 <= param_4)) {
      return 2;
    }
    if ((param_3 <= param_2) && (param_2 <= param_4)) {
      return 3;
    }
    if ((param_1 < param_3) && (param_4 < param_2)) {
      return 5;
    }
    if ((param_3 < param_1) && (param_2 < param_4)) {
      return 4;
    }
  }
  return 0;
}



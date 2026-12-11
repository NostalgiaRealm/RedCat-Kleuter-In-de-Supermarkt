
/* ==== FUN_004b346d @ 004b346d ==== 
 * signature: undefined4 __stdcall FUN_004b346d(int * param_1, short param_2)
 * body: 004b346d-004b34b8
 */

undefined4 FUN_004b346d(int *param_1,short param_2)

{
  undefined4 local_8;
  
  if (*param_1 != 0) {
    FUN_004b3335(param_1);
    if ((param_2 < 1) || (*(short *)(*(int *)*param_1 + 8) < param_2)) {
      local_8 = 0xffffffff;
    }
    else {
      FUN_004fd4db((int *)*param_1,param_2 + -1);
    }
    FUN_004b3320(param_1);
  }
  return local_8;
}



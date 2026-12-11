
/* ==== FUN_004f446b @ 004f446b ==== 
 * signature: int __stdcall FUN_004f446b(int param_1, int param_2)
 * body: 004f446b-004f4521
 */

int FUN_004f446b(int param_1,int param_2)

{
  bool bVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_2 != 0x10000) {
    if (param_2 == 0) {
      bVar1 = -1 < param_1;
      param_1 = -0x80000000;
      if (bVar1) {
        param_1 = 0x7fffffff;
      }
    }
    else {
      if (param_1 < 0) {
        local_10 = -param_1;
        if (param_2 < 0) {
          local_c = -param_2;
          bVar1 = false;
        }
        else {
          bVar1 = true;
          local_c = param_2;
        }
      }
      else {
        local_10 = param_1;
        if (param_2 < 0) {
          local_c = -param_2;
          bVar1 = true;
        }
        else {
          bVar1 = false;
          local_c = param_2;
        }
      }
      if (local_10 >> 0xf < local_c) {
        param_1 = (int)(CONCAT44((local_10 >> 0x10) + (uint)CARRY4(local_10 * 0x10000,local_c >> 1),
                                 local_10 * 0x10000 + (local_c >> 1)) / (longlong)local_c);
      }
      else {
        param_1 = 0x7fffffff;
      }
      if (bVar1) {
        param_1 = -param_1;
      }
    }
  }
  return param_1;
}



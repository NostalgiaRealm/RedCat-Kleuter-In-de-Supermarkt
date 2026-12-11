
/* ==== FUN_004a4771 @ 004a4771 ==== 
 * signature: int __stdcall FUN_004a4771(int * param_1, undefined4 param_2, uint param_3)
 * body: 004a4771-004a47c4
 */

int FUN_004a4771(int *param_1,undefined4 param_2,uint param_3)

{
  FUN_004a41cf();
  if ((param_3 & 0x8000) == 0) {
    param_3 = param_3 | 2;
  }
  DAT_00532b1f = '\x01' - ((param_3 & 0x10000) == 0);
  DAT_00532a88 = '\x01' - ((param_3 & 0x4000) == 0);
  FUN_004a5a9e(param_1,param_2,0,param_3);
  return -(uint)(DAT_0052f748 == 0);
}




/* ==== FUN_004f4551 @ 004f4551 ==== 
 * signature: int __stdcall FUN_004f4551(int param_1)
 * body: 004f4551-004f456f
 */

int FUN_004f4551(int param_1)

{
  if ((short)param_1 != 0) {
    if (param_1 < 0) {
      param_1 = param_1 + -0x8000;
    }
    else {
      param_1 = param_1 + 0x8000;
    }
  }
  return param_1 >> 0x10;
}



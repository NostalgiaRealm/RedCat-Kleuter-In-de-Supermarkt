
/* ==== FUN_004363be @ 004363be ==== 
 * signature: undefined __stdcall FUN_004363be(short param_1)
 * body: 004363be-0043640b
 */

void FUN_004363be(short param_1)

{
  undefined4 local_8 [2];
  
  if ((-1 < param_1) && (param_1 < 0x41)) {
    if (param_1 < 0x39) {
      FUN_004f4238(local_8,0x103,param_1);
      FUN_004df3f4(local_8);
    }
    else if (DAT_00532b38 != '\0') {
      FUN_004c11fa(param_1 + -0x38);
    }
  }
  return;
}



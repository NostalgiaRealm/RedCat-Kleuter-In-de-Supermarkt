
/* ==== FUN_00490802 @ 00490802 ==== 
 * signature: undefined4 __stdcall FUN_00490802(short param_1)
 * body: 00490802-00490853
 */

undefined4 FUN_00490802(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0xf) {
    uVar1 = 0x152;
  }
  else if (param_1 == 0x10) {
    uVar1 = 0x153;
  }
  else if (param_1 == 0x14) {
    uVar1 = 0x154;
  }
  else if (param_1 == 0x15) {
    uVar1 = 0x155;
  }
  else if (param_1 == 0x27) {
    uVar1 = 0x2d0;
  }
  else if (param_1 == 0x28) {
    uVar1 = 0x2cf;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



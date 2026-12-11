
/* ==== FUN_004db03f @ 004db03f ==== 
 * signature: undefined4 __stdcall FUN_004db03f(short param_1)
 * body: 004db03f-004db067
 */

undefined4 FUN_004db03f(short param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) ||
     ((0xf < param_1 && ((param_1 < 0x20 || ((0x27 < param_1 && (param_1 != 0x2f)))))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



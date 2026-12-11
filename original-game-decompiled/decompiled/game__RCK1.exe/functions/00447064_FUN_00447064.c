
/* ==== FUN_00447064 @ 00447064 ==== 
 * signature: undefined4 __stdcall FUN_00447064(short param_1)
 * body: 00447064-0044707f
 */

undefined4 FUN_00447064(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 1) {
    uVar1 = 0x80040001;
  }
  else {
    FUN_00439d8e(param_1);
    uVar1 = 0;
  }
  return uVar1;
}



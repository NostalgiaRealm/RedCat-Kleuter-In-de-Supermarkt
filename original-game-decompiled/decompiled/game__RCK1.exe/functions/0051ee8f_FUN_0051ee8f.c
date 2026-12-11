
/* ==== FUN_0051ee8f @ 0051ee8f ==== 
 * signature: undefined4 __stdcall FUN_0051ee8f(int param_1, short param_2, undefined2 param_3)
 * body: 0051ee8f-0051eed0
 */

uint FUN_0051ee8f(int param_1,short param_2,undefined2 param_3)

{
  uint uVar1;
  
  if ((param_2 < 0) || (7 < param_2)) {
    uVar1 = CONCAT22((short)((uint)param_1 >> 0x10),1);
  }
  else {
    *(undefined2 *)(param_1 + 0x16ee + param_2 * 2) = param_3;
    if ((param_2 == 0) || (param_2 == 1)) {
      param_1 = FUN_0051e5db(param_1);
    }
    uVar1 = param_1 & 0xffff0000;
  }
  return uVar1;
}



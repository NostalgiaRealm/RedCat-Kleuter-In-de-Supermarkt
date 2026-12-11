
/* ==== FUN_0051d34c @ 0051d34c ==== 
 * signature: uint __stdcall FUN_0051d34c(int param_1, short param_2)
 * body: 0051d34c-0051d374
 */

uint FUN_0051d34c(int param_1,short param_2)

{
  uint uVar1;
  
  if ((param_2 < 0) || (7 < param_2)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1 + 0x16ee + param_2 * 2);
  }
  return uVar1;
}



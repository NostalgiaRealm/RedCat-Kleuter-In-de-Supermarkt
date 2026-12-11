
/* ==== FUN_0051ee66 @ 0051ee66 ==== 
 * signature: uint __stdcall FUN_0051ee66(int param_1, short param_2)
 * body: 0051ee66-0051ee8e
 */

uint FUN_0051ee66(int param_1,short param_2)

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



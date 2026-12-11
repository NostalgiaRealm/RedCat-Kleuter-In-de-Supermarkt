
/* ==== FUN_004385b0 @ 004385b0 ==== 
 * signature: int __stdcall FUN_004385b0(ushort param_1)
 * body: 004385b0-004385d1
 */

int FUN_004385b0(ushort param_1)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),4);
  if (4 < param_1) {
    iVar1 = (-(uint)(0x10 < param_1) & 0xf0) + 0x10;
  }
  return iVar1;
}




/* ==== FUN_0043ef04 @ 0043ef04 ==== 
 * signature: uint __thiscall FUN_0043ef04(void * this, ushort param_1)
 * body: 0043ef04-0043ef20
 */

uint __thiscall FUN_0043ef04(void *this,ushort param_1)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (param_1 < *(ushort *)(DAT_00533aa0 + 4)) {
    uVar1 = FUN_0043cf2e(CONCAT22((short)((uint)this >> 0x10),param_1));
  }
  return uVar1;
}



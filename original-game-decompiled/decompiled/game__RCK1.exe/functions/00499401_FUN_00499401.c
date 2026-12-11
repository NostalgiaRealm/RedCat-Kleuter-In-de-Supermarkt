
/* ==== FUN_00499401 @ 00499401 ==== 
 * signature: uint __stdcall FUN_00499401(void)
 * body: 00499401-00499419
 */

uint FUN_00499401(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (0 < *(short *)(DAT_0052e5d8 + 0x9aa)) {
    uVar1 = CONCAT22((short)((uint)DAT_0052e5d8 >> 0x10),*(short *)(DAT_0052e5d8 + 0x9aa)) - 5;
  }
  return uVar1;
}



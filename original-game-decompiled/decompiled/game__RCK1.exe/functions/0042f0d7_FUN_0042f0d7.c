
/* ==== FUN_0042f0d7 @ 0042f0d7 ==== 
 * signature: uint __stdcall FUN_0042f0d7(void)
 * body: 0042f0d7-0042f0fc
 */

uint FUN_0042f0d7(void)

{
  uint *puVar1;
  
  *(undefined4 *)(DAT_0052e5d8 + 0x330e) = 0;
  puVar1 = (uint *)(DAT_0052e5d8 + 0x330e);
  *(uint *)(DAT_0052e5d8 + 0x330a) = *puVar1;
  return *puVar1 & 0xffff0000;
}



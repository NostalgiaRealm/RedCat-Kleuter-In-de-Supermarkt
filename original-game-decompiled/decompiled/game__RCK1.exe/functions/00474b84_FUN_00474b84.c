
/* ==== FUN_00474b84 @ 00474b84 ==== 
 * signature: uint __stdcall FUN_00474b84(void)
 * body: 00474b84-00474bb7
 */

uint FUN_00474b84(void)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(DAT_0052a184 + DAT_0052a180);
  DAT_0052a184 = DAT_0052a184 + 4;
  return ((uint)pbVar1[2] | (uint)*pbVar1 << 0x10) << 8 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[3];
}



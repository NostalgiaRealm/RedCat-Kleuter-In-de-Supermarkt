
/* ==== FUN_100059d0 @ 100059d0 ==== 
 * signature: undefined4 __cdecl FUN_100059d0(uint param_1)
 * body: 100059d0-10005a18
 */

undefined4 __cdecl FUN_100059d0(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_1000b2c0) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_1000b1c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_10005b40();
  *pDVar1 = 9;
  pDVar1 = FUN_10005b50();
  *pDVar1 = 0;
  return 0xffffffff;
}



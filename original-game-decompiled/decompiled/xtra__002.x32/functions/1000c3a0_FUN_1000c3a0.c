
/* ==== FUN_1000c3a0 @ 1000c3a0 ==== 
 * signature: undefined4 __cdecl FUN_1000c3a0(uint param_1)
 * body: 1000c3a0-1000c3e8
 */

undefined4 __cdecl FUN_1000c3a0(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_100154c0) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_100153c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_1000a590();
  *pDVar1 = 9;
  pDVar1 = FUN_1000a5a0();
  *pDVar1 = 0;
  return 0xffffffff;
}



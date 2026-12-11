
/* ==== FUN_0040b350 @ 0040b350 ==== 
 * signature: undefined4 __cdecl FUN_0040b350(uint param_1)
 * body: 0040b350-0040b393
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040b350(uint param_1)

{
  if ((param_1 < DAT_00413dc0) &&
     ((*(byte *)((&DAT_00413cc0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00413cc0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00413424 = 9;
  DAT_00413428 = 0;
  return 0xffffffff;
}



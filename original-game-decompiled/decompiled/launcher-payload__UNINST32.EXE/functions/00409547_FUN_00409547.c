
/* ==== FUN_00409547 @ 00409547 ==== 
 * signature: undefined4 * __cdecl FUN_00409547(uint param_1)
 * body: 00409547-004095c8
 */

undefined4 * __cdecl FUN_00409547(uint param_1)

{
  undefined4 *puVar1;
  
  if (DAT_00413884 == (undefined4 *)0x0) {
    DAT_00413884 = (undefined4 *)FUN_0040a810(0xfc00);
    DAT_00413bc0 = DAT_00413884;
    *DAT_00413884 = 0;
  }
  else {
    if (param_1 <= 0xfc00U - DAT_00413830) {
      puVar1 = (undefined4 *)((int)DAT_00413bc0 + DAT_00413830);
      DAT_00413830 = DAT_00413830 + param_1;
      return puVar1;
    }
    puVar1 = (undefined4 *)FUN_0040a810(0xfc00);
    *DAT_00413bc0 = puVar1;
    DAT_00413bc0 = puVar1;
    *puVar1 = 0;
  }
  DAT_00413830 = param_1 + 4;
  return DAT_00413bc0 + 1;
}



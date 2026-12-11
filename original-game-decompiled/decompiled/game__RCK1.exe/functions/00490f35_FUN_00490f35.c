
/* ==== FUN_00490f35 @ 00490f35 ==== 
 * signature: undefined2 __stdcall FUN_00490f35(short param_1)
 * body: 00490f35-00490f5c
 */

ushort FUN_00490f35(short param_1)

{
  ushort uVar1;
  
  if (((DAT_00535d8a != 0) || (param_1 < 0)) ||
     (uVar1 = CONCAT11((char)((ushort)param_1 >> 8),1), 0x78 < param_1)) {
    uVar1 = FUN_004825fe(0x2a);
    uVar1 = uVar1 & 0xff00;
  }
  return uVar1;
}




/* ==== FUN_004e624b @ 004e624b ==== 
 * signature: undefined2 __stdcall FUN_004e624b(undefined4 param_1, undefined4 param_2, ushort param_3)
 * body: 004e624b-004e625e
 */

undefined2 FUN_004e624b(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  return CONCAT11((char)((param_3 & 0x8000) >> 8),'\x01' - ((param_3 & 0x8000) == 0));
}



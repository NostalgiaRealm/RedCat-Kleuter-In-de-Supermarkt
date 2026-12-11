
/* ==== FUN_0040a162 @ 0040a162 ==== 
 * signature: byte __stdcall FUN_0040a162(uint param_1, int param_2)
 * body: 0040a162-0040a193
 */

byte FUN_0040a162(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xf00000) >> 4 | param_1 & 0xf000) >> 4 | param_1 & 0xf0) >> 4) +
                   param_2);
}



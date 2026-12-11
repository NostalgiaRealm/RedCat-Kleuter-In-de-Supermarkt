
/* ==== FUN_0040a130 @ 0040a130 ==== 
 * signature: byte __stdcall FUN_0040a130(uint param_1, int param_2)
 * body: 0040a130-0040a161
 */

byte FUN_0040a130(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xe00000) >> 5 | param_1 & 0xe000) >> 5 | param_1 & 0xe0) >> 5) +
                   param_2);
}



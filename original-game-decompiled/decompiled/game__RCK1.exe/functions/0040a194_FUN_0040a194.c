
/* ==== FUN_0040a194 @ 0040a194 ==== 
 * signature: byte __stdcall FUN_0040a194(uint param_1, int param_2)
 * body: 0040a194-0040a1c5
 */

byte FUN_0040a194(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xf80000) >> 3 | param_1 & 0xf800) >> 3 | param_1 & 0xf8) >> 3) +
                   param_2);
}



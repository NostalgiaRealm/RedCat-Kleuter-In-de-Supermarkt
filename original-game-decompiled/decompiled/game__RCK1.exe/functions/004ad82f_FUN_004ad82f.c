
/* ==== FUN_004ad82f @ 004ad82f ==== 
 * signature: int __stdcall FUN_004ad82f(short * param_1, ushort param_2)
 * body: 004ad82f-004ad84e
 */

int FUN_004ad82f(short *param_1,ushort param_2)

{
  return ((int)param_1[2] - (int)*param_1) * (param_2 & 0x7fff);
}




/* ==== FUN_0044b7f0 @ 0044b7f0 ==== 
 * signature: byte __stdcall FUN_0044b7f0(byte param_1)
 * body: 0044b7f0-0044b809
 */

byte FUN_0044b7f0(byte param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 & 4) != 0;
  if ((param_1 & 8) != 0) {
    bVar1 = bVar1 | 2;
  }
  return bVar1;
}



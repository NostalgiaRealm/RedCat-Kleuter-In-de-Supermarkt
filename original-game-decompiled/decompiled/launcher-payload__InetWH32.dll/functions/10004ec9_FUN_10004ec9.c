
/* ==== FUN_10004ec9 @ 10004ec9 ==== 
 * signature: byte __cdecl FUN_10004ec9(uint param_1)
 * body: 10004ec9-10004ee2
 */

byte __cdecl FUN_10004ec9(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_10009bd0) {
    bVar1 = *(byte *)((int)&DAT_10009bd8 + param_1) & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}



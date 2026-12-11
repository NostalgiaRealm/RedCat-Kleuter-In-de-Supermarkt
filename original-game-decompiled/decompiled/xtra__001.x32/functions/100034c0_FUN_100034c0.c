
/* ==== FUN_100034c0 @ 100034c0 ==== 
 * signature: int * __cdecl FUN_100034c0(int param_1)
 * body: 100034c0-10003514
 */

int * __cdecl FUN_100034c0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_100099d4) {
    FUN_100035d0(9);
    piVar1 = FUN_10004b10(param_1 + 0xfU >> 4);
    FUN_10003650(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_1000b1a4,0,dwBytes);
  return piVar1;
}



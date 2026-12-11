
/* ==== FUN_0040a880 @ 0040a880 ==== 
 * signature: undefined __cdecl FUN_0040a880(int param_1)
 * body: 0040a880-0040a8b7
 */

void __cdecl FUN_0040a880(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_004131b4) &&
     (piVar1 = FUN_0040bf20(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_00413ca0,0,dwBytes);
  return;
}



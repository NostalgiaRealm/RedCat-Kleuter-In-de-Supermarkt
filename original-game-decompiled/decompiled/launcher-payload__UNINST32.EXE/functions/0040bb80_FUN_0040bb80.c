
/* ==== FUN_0040bb80 @ 0040bb80 ==== 
 * signature: undefined4 __stdcall FUN_0040bb80(void)
 * body: 0040bb80-0040bbb6
 */

undefined4 FUN_0040bb80(void)

{
  undefined **ppuVar1;
  
  DAT_00413ca0 = HeapCreate(1,0x1000,0);
  if (DAT_00413ca0 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_0040bbc0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00413ca0);
    return 0;
  }
  return 1;
}



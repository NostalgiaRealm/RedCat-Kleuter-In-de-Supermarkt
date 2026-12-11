
/* ==== FUN_10004500 @ 10004500 ==== 
 * signature: undefined4 __stdcall FUN_10004500(void)
 * body: 10004500-10004536
 */

undefined4 FUN_10004500(void)

{
  undefined **ppuVar1;
  
  DAT_1000b1a4 = HeapCreate(0,0x1000,0);
  if (DAT_1000b1a4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_100047b0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_1000b1a4);
    return 0;
  }
  return 1;
}



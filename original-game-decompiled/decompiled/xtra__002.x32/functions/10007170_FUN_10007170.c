
/* ==== FUN_10007170 @ 10007170 ==== 
 * signature: undefined4 __stdcall FUN_10007170(void)
 * body: 10007170-100071a6
 */

undefined4 FUN_10007170(void)

{
  undefined **ppuVar1;
  
  DAT_100153a4 = HeapCreate(0,0x1000,0);
  if (DAT_100153a4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_10007420();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_100153a4);
    return 0;
  }
  return 1;
}



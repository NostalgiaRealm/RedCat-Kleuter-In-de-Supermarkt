
/* ==== FUN_10004540 @ 10004540 ==== 
 * signature: undefined __stdcall FUN_10004540(void)
 * body: 10004540-10004576
 */

void FUN_10004540(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_100079b0;
  do {
    if (ppuVar1[4] != (undefined *)0x0) {
      VirtualFree(ppuVar1[4],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_100079b0);
  HeapDestroy(DAT_1000b1a4);
  return;
}




/* ==== FUN_100071b0 @ 100071b0 ==== 
 * signature: undefined __stdcall FUN_100071b0(void)
 * body: 100071b0-100071e6
 */

void FUN_100071b0(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_100109b0;
  do {
    if (ppuVar1[4] != (undefined *)0x0) {
      VirtualFree(ppuVar1[4],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_100109b0);
  HeapDestroy(DAT_100153a4);
  return;
}



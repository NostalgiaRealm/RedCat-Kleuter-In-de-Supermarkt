
/* ==== FUN_100198e9 @ 100198e9 ==== 
 * signature: undefined __stdcall FUN_100198e9(void)
 * body: 100198e9-10019990
 */

void FUN_100198e9(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  
  if (DAT_10025c0c == 3) {
    iVar1 = 0;
    if (0 < DAT_10025bfc) {
      puVar2 = (undefined4 *)((int)DAT_10025c00 + 0xc);
      do {
        VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
        VirtualFree((LPVOID)*puVar2,0,0x8000);
        HeapFree(DAT_10025c08,0,(LPVOID)puVar2[1]);
        puVar2 = puVar2 + 5;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_10025bfc);
    }
    HeapFree(DAT_10025c08,0,DAT_10025c00);
  }
  else if (DAT_10025c0c == 2) {
    ppuVar3 = &PTR_LOOP_10022458;
    do {
      if (ppuVar3[4] != (undefined *)0x0) {
        VirtualFree(ppuVar3[4],0,0x8000);
      }
      ppuVar3 = (undefined **)*ppuVar3;
    } while (ppuVar3 != &PTR_LOOP_10022458);
  }
  HeapDestroy(DAT_10025c08);
  return;
}



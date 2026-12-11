
/* ==== FUN_0040216f @ 0040216f ==== 
 * signature: undefined __stdcall FUN_0040216f(void)
 * body: 0040216f-004021ae
 */

void FUN_0040216f(void)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  
  DAT_00405440 = DAT_00405440 + -1;
  if ((DAT_00405440 == 0) && (puVar1 = DAT_00405450, DAT_00405450 != (undefined4 *)0x0)) {
    do {
      hMem = (HGLOBAL)*puVar1;
      puVar1 = (undefined4 *)puVar1[1];
      GlobalUnlock(hMem);
      GlobalFree(hMem);
    } while (puVar1 != (undefined4 *)0x0);
    DAT_00405428 = 0;
    DAT_00405414 = 0;
    DAT_00405450 = (undefined4 *)0x0;
  }
  return;
}



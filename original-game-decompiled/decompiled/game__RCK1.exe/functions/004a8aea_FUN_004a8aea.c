
/* ==== FUN_004a8aea @ 004a8aea ==== 
 * signature: undefined __stdcall FUN_004a8aea(void)
 * body: 004a8aea-004a8b20
 */

void FUN_004a8aea(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_0052ab5c;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    if ((HGLOBAL)puVar2[1] != (HGLOBAL)0x0) {
      GlobalUnlock((HGLOBAL)puVar2[1]);
      FUN_004a95e3((HGLOBAL)puVar2[1]);
    }
  }
  DAT_0052ab5c = (undefined4 *)0x0;
  return;
}




/* ==== FUN_1001c130 @ 1001c130 ==== 
 * signature: undefined __stdcall FUN_1001c130(void)
 * body: 1001c130-1001c158
 */

void FUN_1001c130(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100259c0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100258a0 = 0;
  DAT_100258bc = 0;
  DAT_10025ac4 = 0;
  DAT_100258b0 = 0;
  DAT_100258b4 = 0;
  DAT_100258b8 = 0;
  return;
}



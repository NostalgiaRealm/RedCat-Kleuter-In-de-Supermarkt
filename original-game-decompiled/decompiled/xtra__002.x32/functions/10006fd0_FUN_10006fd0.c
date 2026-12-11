
/* ==== FUN_10006fd0 @ 10006fd0 ==== 
 * signature: undefined __stdcall FUN_10006fd0(void)
 * body: 10006fd0-10006ffc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006fd0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100140d0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100141d4 = 0;
  _DAT_100141d8 = 0;
  _DAT_100141e0 = 0;
  _DAT_100141e4 = 0;
  _DAT_100141e8 = 0;
  return;
}



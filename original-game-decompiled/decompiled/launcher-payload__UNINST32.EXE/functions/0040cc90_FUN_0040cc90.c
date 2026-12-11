
/* ==== FUN_0040cc90 @ 0040cc90 ==== 
 * signature: undefined __stdcall FUN_0040cc90(void)
 * body: 0040cc90-0040ccc1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040cc90(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00413598;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_004137a0 = 0;
  _DAT_00413c9c = 0;
  DAT_004137a4 = 0;
  _DAT_004137a8 = 0;
  _DAT_004137ac = 0;
  _DAT_004137b0 = 0;
  return;
}



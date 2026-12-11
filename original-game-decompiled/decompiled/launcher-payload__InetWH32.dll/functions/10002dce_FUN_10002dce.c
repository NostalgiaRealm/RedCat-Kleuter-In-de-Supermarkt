
/* ==== FUN_10002dce @ 10002dce ==== 
 * signature: undefined __stdcall FUN_10002dce(void)
 * body: 10002dce-10002df1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002dce(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100093d0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100094d4 = 0;
  _DAT_100094d8 = 0;
  DAT_100094e0 = 0;
  DAT_100094e4 = 0;
  DAT_100094e8 = 0;
  return;
}



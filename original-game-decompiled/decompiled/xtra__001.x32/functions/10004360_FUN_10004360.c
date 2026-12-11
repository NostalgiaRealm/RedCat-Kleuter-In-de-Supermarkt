
/* ==== FUN_10004360 @ 10004360 ==== 
 * signature: undefined __stdcall FUN_10004360(void)
 * body: 10004360-1000438c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10004360(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1000a020;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000a124 = 0;
  _DAT_1000a128 = 0;
  _DAT_1000a130 = 0;
  _DAT_1000a134 = 0;
  _DAT_1000a138 = 0;
  return;
}



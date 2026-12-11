
/* ==== FUN_100027ae @ 100027ae ==== 
 * signature: undefined __stdcall FUN_100027ae(void)
 * body: 100027ae-100027d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100027ae(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100061f8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100062fc = 0;
  _DAT_10006300 = 0;
  DAT_10006308 = 0;
  DAT_1000630c = 0;
  DAT_10006310 = 0;
  return;
}



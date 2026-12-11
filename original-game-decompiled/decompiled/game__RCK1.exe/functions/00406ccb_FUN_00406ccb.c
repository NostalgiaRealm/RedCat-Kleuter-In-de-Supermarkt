
/* ==== FUN_00406ccb @ 00406ccb ==== 
 * signature: undefined __stdcall FUN_00406ccb(int * param_1)
 * body: 00406ccb-00406d31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406ccb(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = *param_1;
  *(short *)(iVar1 + 0x12) = DAT_0052f6fc - DAT_0052f6f8;
  *(short *)(iVar1 + 0x10) = DAT_0052f6fa - DAT_0052f6f6;
  *(undefined4 *)(iVar1 + 0xc) = _DAT_0052f6f6;
  bVar3 = DAT_00536418;
  *(byte *)(iVar1 + 1) = DAT_00536418 | 0x80;
  if (DAT_00536414 == 2) {
    *(byte *)(iVar1 + 1) = bVar3 | 0xc0;
  }
  iVar2 = param_1[3];
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf0 | *(byte *)(iVar2 + 0x27);
  *(undefined1 *)(iVar1 + 2) = *(undefined1 *)(iVar2 + 0x24);
  *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(iVar2 + 0x25);
  return;
}



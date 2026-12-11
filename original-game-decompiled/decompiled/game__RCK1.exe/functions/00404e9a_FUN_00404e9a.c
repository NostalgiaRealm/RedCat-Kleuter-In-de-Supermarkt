
/* ==== FUN_00404e9a @ 00404e9a ==== 
 * signature: undefined __stdcall FUN_00404e9a(int * param_1)
 * body: 00404e9a-00404f1d
 */

void FUN_00404e9a(int *param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = *param_1;
  *(short *)(iVar1 + 0x12) = DAT_0052f6fc - DAT_0052f6f8;
  *(short *)(iVar1 + 0x10) = DAT_0052f6fa - DAT_0052f6f6;
  *(short *)(iVar1 + 0xe) = DAT_0052f6f8 + *(short *)(iVar1 + 0x12) / 2;
  *(short *)(iVar1 + 0xc) = DAT_0052f6f6 + *(short *)(iVar1 + 0x10) / 2;
  bVar2 = DAT_00536418;
  *(byte *)(iVar1 + 1) = DAT_00536418;
  if (DAT_00536414 == 2) {
    *(byte *)(iVar1 + 1) = bVar2 | 0x40;
  }
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf1 | 1;
  *(undefined1 *)(iVar1 + 2) = 0xff;
  *(undefined1 *)(iVar1 + 3) = 0;
  return;
}



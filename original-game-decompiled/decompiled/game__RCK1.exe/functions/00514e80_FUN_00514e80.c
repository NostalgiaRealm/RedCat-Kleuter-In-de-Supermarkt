
/* ==== FUN_00514e80 @ 00514e80 ==== 
 * signature: undefined __cdecl FUN_00514e80(uint param_1)
 * body: 00514e80-00514ee7
 */

void __cdecl FUN_00514e80(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_0052cfd0;
  DAT_0052cc84 = param_1;
  do {
    if (*puVar1 == param_1) {
      DAT_0052cc80 = *(undefined4 *)(iVar2 * 8 + 0x52cfd4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_0052d138);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_0052cc80 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    DAT_0052cc80 = 8;
    return;
  }
  DAT_0052cc80 = 0x16;
  return;
}




/* ==== FUN_0047dfe8 @ 0047dfe8 ==== 
 * signature: undefined __stdcall FUN_0047dfe8(void)
 * body: 0047dfe8-0047e033
 */

void FUN_0047dfe8(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  int local_30 [12];
  
  bVar1 = FUN_004826b9(&DAT_00535d06);
  if (bVar1) {
    uVar2 = FUN_0047df60((int)local_30);
    if ((char)uVar2 != '\0') {
      puVar3 = (uint *)FUN_00475d0a(local_30,DAT_00535d0a);
      if (puVar3 != (uint *)0x0) {
        FUN_0050472d(DAT_00535d0a);
        DAT_00535d0a = puVar3;
      }
    }
  }
  return;
}



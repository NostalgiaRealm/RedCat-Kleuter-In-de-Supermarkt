
/* ==== FUN_00485b4b @ 00485b4b ==== 
 * signature: undefined __stdcall FUN_00485b4b(void)
 * body: 00485b4b-00485bb1
 */

void FUN_00485b4b(void)

{
  undefined4 *puVar1;
  short sVar2;
  uint *puVar3;
  short sVar4;
  
  sVar4 = 0;
  sVar2 = *(short *)(*DAT_00535df2 + 8);
  if (0 < sVar2) {
    do {
      puVar1 = (undefined4 *)(sVar4 * 0x10 + 0x14 + *DAT_00535df2);
      puVar3 = (uint *)*puVar1;
      *puVar1 = 0;
      if (*(char *)((int)puVar1 + 0xf) == '\0') {
        FUN_0049be3d((uint *)puVar1[2],*(short *)(puVar1 + 3));
      }
      sVar4 = sVar4 + 1;
      FUN_0050472d(puVar3);
    } while (sVar4 < sVar2);
  }
  FUN_0050472d(DAT_00535df2);
  DAT_00535df2 = (uint *)0x0;
  return;
}



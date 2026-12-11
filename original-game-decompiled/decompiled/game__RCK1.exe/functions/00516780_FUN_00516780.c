
/* ==== FUN_00516780 @ 00516780 ==== 
 * signature: int __stdcall FUN_00516780(void)
 * body: 00516780-00516837
 */

int FUN_00516780(void)

{
  undefined4 *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = -1;
  iVar8 = 0;
  iVar6 = 0;
  piVar4 = &DAT_00539800;
  do {
    puVar5 = (undefined4 *)*piVar4;
    if (puVar5 == (undefined4 *)0x0) {
      puVar2 = FUN_0050e1c0(0x100);
      if (puVar2 != (ushort *)0x0) {
        DAT_00539900 = DAT_00539900 + 0x20;
        (&DAT_00539800)[iVar8] = puVar2;
        if (puVar2 < puVar2 + 0x80) {
          do {
            *(undefined1 *)(puVar2 + 2) = 0;
            puVar3 = puVar2 + 4;
            puVar2[0] = 0xffff;
            puVar2[1] = 0xffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar3;
          } while (puVar3 < (ushort *)((&DAT_00539800)[iVar8] + 0x100));
        }
        iVar7 = iVar8 << 5;
      }
      return iVar7;
    }
    puVar1 = puVar5 + 0x40;
    for (; puVar5 < puVar1; puVar5 = puVar5 + 2) {
      if ((*(byte *)(puVar5 + 1) & 1) == 0) {
        *puVar5 = 0xffffffff;
        iVar7 = ((int)puVar5 - *piVar4 >> 3) + iVar6;
        break;
      }
    }
    if (iVar7 != -1) {
      return iVar7;
    }
    iVar6 = iVar6 + 0x20;
    piVar4 = piVar4 + 1;
    iVar8 = iVar8 + 1;
    if ((int *)0x5398ff < piVar4) {
      return -1;
    }
  } while( true );
}




/* ==== FUN_0049b002 @ 0049b002 ==== 
 * signature: undefined __stdcall FUN_0049b002(int param_1)
 * body: 0049b002-0049b056
 */

void FUN_0049b002(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = 6;
  iVar3 = DAT_0052f752 + 0x559a;
  do {
    if (*(int *)(iVar3 + 0xc) == param_1) {
      if (0x7f < (short)uVar2) {
        return;
      }
      puVar1 = (uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x54ea + DAT_0052f752);
      *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
      return;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0x14;
  } while ((short)uVar2 < 0x7e);
  return;
}



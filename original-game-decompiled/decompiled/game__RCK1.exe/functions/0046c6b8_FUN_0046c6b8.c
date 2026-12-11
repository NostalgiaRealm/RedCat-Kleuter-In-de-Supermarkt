
/* ==== FUN_0046c6b8 @ 0046c6b8 ==== 
 * signature: undefined __stdcall FUN_0046c6b8(void)
 * body: 0046c6b8-0046c756
 */

void FUN_0046c6b8(void)

{
  int iVar1;
  uint uVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  BOOL BVar4;
  uint uVar5;
  ushort uVar6;
  undefined1 local_3c [23];
  byte local_25;
  
  FUN_0046c66a(local_3c);
  DAT_00535500 = (ushort)local_25;
  iVar1 = FUN_0046c5ec(DAT_00535500);
  DAT_00529ae8 = (undefined2)iVar1;
  iVar1 = FUN_0046c6a9(DAT_00535500);
  DAT_00529ae4 = (undefined2)iVar1;
  uVar2 = FUN_0046c62b(DAT_00535500);
  if ((short)uVar2 != 0) {
    hMem = GlobalAlloc(0x40,0x400);
    *(HGLOBAL *)(&DAT_00535508 + (uVar2 & 0xffff) * 4) = hMem;
    if (hMem != (HGLOBAL)0x0) {
      pvVar3 = GlobalLock(hMem);
      if (pvVar3 != (LPVOID)0x0) {
        uVar6 = 0;
        do {
          BVar4 = IsDBCSLeadByte((BYTE)uVar6);
          uVar5 = (uint)uVar6;
          uVar6 = uVar6 + 1;
          *(BOOL *)((int)pvVar3 + uVar5 * 4) = BVar4;
        } while (uVar6 < 0x100);
      }
      GlobalUnlock(*(HGLOBAL *)(&DAT_00535508 + (uVar2 & 0xffff) * 4));
    }
  }
  return;
}



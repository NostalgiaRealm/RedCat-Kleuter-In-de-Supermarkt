
/* ==== FUN_0040aa18 @ 0040aa18 ==== 
 * signature: undefined __stdcall FUN_0040aa18(void)
 * body: 0040aa18-0040aa63
 */

void FUN_0040aa18(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = 0;
  uVar4 = 0;
  DAT_0052dec4 = FUN_00504ffc(0x1000,4);
  do {
    uVar3 = 0;
    uVar5 = 0;
    do {
      iVar1 = DAT_0052dec4 + uVar3;
      uVar3 = uVar3 + 1;
      *(char *)(iVar1 + uVar4) = (char)((ulonglong)uVar5 / 0xf);
      uVar5 = uVar5 + iVar2;
    } while (uVar3 < 0x10);
    uVar4 = uVar4 + 0x10;
    iVar2 = iVar2 + 1;
  } while (uVar4 < 0x1000);
  return;
}



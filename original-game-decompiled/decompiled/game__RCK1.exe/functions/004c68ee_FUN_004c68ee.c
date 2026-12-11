
/* ==== FUN_004c68ee @ 004c68ee ==== 
 * signature: undefined __stdcall FUN_004c68ee(void)
 * body: 004c68ee-004c695e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c68ee(void)

{
  HGDIOBJ pvVar1;
  int iVar2;
  short sVar3;
  
  if (_DAT_0052bedc == 0) {
    FUN_004c68a2();
  }
  else {
    pvVar1 = SelectObject(DAT_0052bef8,DAT_00537b40);
    *(undefined4 *)(DAT_0052bef4 + 0x4e) = 0;
    DeleteObject(pvVar1);
  }
  sVar3 = 0;
  do {
    iVar2 = DAT_0052bef4 + sVar3 * 0x14;
    pvVar1 = *(HGDIOBJ *)(iVar2 + 0x56);
    if (pvVar1 != (HGDIOBJ)0x0) {
      if ((*(byte *)(iVar2 + 0x52) & 1) == 0) {
        FUN_004c68c2(pvVar1);
      }
      *(undefined4 *)(DAT_0052bef4 + 0x56 + sVar3 * 0x14) = 0;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  return;
}




/* ==== FUN_100045ec @ 100045ec ==== 
 * signature: undefined __stdcall FUN_100045ec(void)
 * body: 100045ec-100046dd
 */

void FUN_100045ec(void)

{
  uint uVar1;
  DWORD DVar2;
  HANDLE hFile;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  _STARTUPINFOA local_4c;
  uint local_8;
  
  GetStartupInfoA(&local_4c);
  if ((uint *)local_4c.lpReserved2 != (uint *)0x0) {
    local_8 = *(uint *)local_4c.lpReserved2;
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar7 = &DAT_10009bd8;
    puVar4 = (uint *)local_4c.lpReserved2;
    for (uVar3 = uVar1 >> 2; puVar4 = puVar4 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar4;
      puVar7 = puVar7 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(char *)puVar7 = (char)*puVar4;
      puVar4 = (uint *)((int)puVar4 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    uVar1 = local_8;
    if (0xff < (int)local_8) {
      uVar1 = 0x100;
    }
    puVar5 = (undefined4 *)((int)local_4c.lpReserved2 + local_8 + 4);
    puVar8 = &DAT_10009cd8;
    for (uVar1 = uVar1 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar9 = 0;
  piVar6 = &DAT_10009cd8;
  do {
    if (*piVar6 == -1) {
      DVar2 = 0xfffffff6;
      if (piVar6 != &DAT_10009cd8) {
        DVar2 = (iVar9 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      *piVar6 = (int)hFile;
      if (hFile != (HANDLE)0xffffffff) {
        *(undefined1 *)((int)&DAT_10009bd8 + iVar9) = 0x81;
        DVar2 = GetFileType(hFile);
        if ((DVar2 & 0xff) == 2) {
          *(byte *)((int)&DAT_10009bd8 + iVar9) = *(byte *)((int)&DAT_10009bd8 + iVar9) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)((int)&DAT_10009bd8 + iVar9) = *(byte *)((int)&DAT_10009bd8 + iVar9) | 8;
        }
      }
    }
    else {
      *(byte *)((int)&DAT_10009bd8 + iVar9) = *(byte *)((int)&DAT_10009bd8 + iVar9) | 0x80;
    }
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 1;
  } while (piVar6 < (int *)((int)&DAT_10009ce0 + 1));
  return;
}



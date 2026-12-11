
/* ==== FUN_00516cb0 @ 00516cb0 ==== 
 * signature: undefined __stdcall FUN_00516cb0(void)
 * body: 00516cb0-00516e82
 */

void FUN_00516cb0(void)

{
  undefined4 *puVar1;
  ushort *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  ushort *puVar7;
  UINT UVar8;
  UINT UVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar2 = FUN_0050e1c0(0x100);
  if (puVar2 == (ushort *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00539900 = 0x20;
  DAT_00539800 = puVar2;
  if (puVar2 < puVar2 + 0x80) {
    do {
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar7 = puVar2 + 4;
      puVar2[0] = 0xffff;
      puVar2[1] = 0xffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar7;
    } while (puVar7 < DAT_00539800 + 0x80);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar10 + UVar8);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_00539900 < (int)UVar8) {
      piVar5 = &DAT_00539804;
      do {
        puVar2 = FUN_0050e1c0(0x100);
        UVar9 = DAT_00539900;
        if (puVar2 == (ushort *)0x0) break;
        *piVar5 = (int)puVar2;
        DAT_00539900 = DAT_00539900 + 0x20;
        if (puVar2 < puVar2 + 0x80) {
          do {
            *(undefined1 *)(puVar2 + 2) = 0;
            puVar7 = puVar2 + 4;
            puVar2[0] = 0xffff;
            puVar2[1] = 0xffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar7;
          } while (puVar7 < (ushort *)(*piVar5 + 0x100));
        }
        piVar5 = piVar5 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_00539900 < (int)UVar8);
    }
    uVar6 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_00539800 + ((int)(uVar6 & 0xffffffe7) >> 3)) +
                   (uVar6 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar4;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar6 = uVar6 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar4 = pbVar4 + 4;
      } while ((int)uVar6 < (int)UVar9);
    }
  }
  iVar11 = 0;
  do {
    puVar2 = DAT_00539800 + iVar11 * 4;
    if (*(int *)puVar2 == -1) {
      DVar3 = 0xfffffff6;
      *(undefined1 *)(puVar2 + 2) = 0x81;
      if (iVar11 != 0) {
        DVar3 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        *(byte *)(puVar2 + 2) = (byte)puVar2[2] | 0x40;
      }
      else {
        *(HANDLE *)puVar2 = hFile;
        if ((DVar3 & 0xff) == 2) {
          *(byte *)(puVar2 + 2) = (byte)puVar2[2] | 0x40;
        }
        else if ((DVar3 & 0xff) == 3) {
          *(byte *)(puVar2 + 2) = (byte)puVar2[2] | 8;
        }
      }
    }
    else {
      *(byte *)(puVar2 + 2) = (byte)puVar2[2] | 0x80;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 3);
  SetHandleCount(DAT_00539900);
  return;
}



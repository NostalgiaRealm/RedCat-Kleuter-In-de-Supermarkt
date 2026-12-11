
/* ==== FUN_004c2b83 @ 004c2b83 ==== 
 * signature: undefined __stdcall FUN_004c2b83(int * param_1, LPPRINTDLGA param_2)
 * body: 004c2b83-004c2c8f
 */

void FUN_004c2b83(int *param_1,LPPRINTDLGA param_2)

{
  HGLOBAL *ppvVar1;
  byte *pbVar2;
  int iVar3;
  WORD WVar4;
  LPVOID pvVar5;
  ushort uVar6;
  
  uVar6 = 0;
  iVar3 = *param_1;
  if ((param_2->Flags & 0x400) != 0) {
    if (param_2->hDevMode != (HGLOBAL)0x0) {
      GlobalFree(param_2->hDevMode);
      param_2->hDevMode = (HGLOBAL)0x0;
    }
    if (param_2->hDevNames != (HGLOBAL)0x0) {
      GlobalFree(param_2->hDevNames);
      param_2->hDevNames = (HGLOBAL)0x0;
    }
  }
  WVar4 = *(WORD *)(iVar3 + 0x3e);
  param_2->nFromPage = 0xffff;
  if (WVar4 != 0) {
    param_2->nFromPage = WVar4;
  }
  WVar4 = *(WORD *)(iVar3 + 0x40);
  param_2->nToPage = 0xffff;
  if (WVar4 != 0) {
    param_2->nToPage = WVar4;
  }
  param_2->nMinPage = 1;
  param_2->nMaxPage = 9999;
  WVar4 = *(WORD *)(iVar3 + 0x42);
  if ((short)WVar4 < 2) {
    WVar4 = 1;
  }
  param_2->nCopies = WVar4;
  ppvVar1 = &param_2->hDevNames;
  if (*ppvVar1 != (HGLOBAL)0x0) {
    pvVar5 = GlobalLock(*ppvVar1);
    if (pvVar5 != (LPVOID)0x0) {
      uVar6 = *(ushort *)((int)pvVar5 + 6);
      GlobalUnlock(*ppvVar1);
      uVar6 = uVar6 & 1;
    }
  }
  if ((DAT_0052b4b0 != 0) && (*ppvVar1 != (HGLOBAL)0x0)) {
    GlobalFree(*ppvVar1);
    *ppvVar1 = (HGLOBAL)0x0;
  }
  if ((DAT_0052b4ac != 0) && (uVar6 != 0)) {
    if (*ppvVar1 != (HGLOBAL)0x0) {
      GlobalFree(*ppvVar1);
      *ppvVar1 = (HGLOBAL)0x0;
    }
    if (param_2->hDevMode != (HGLOBAL)0x0) {
      GlobalFree(param_2->hDevMode);
      param_2->hDevMode = (HGLOBAL)0x0;
    }
    pbVar2 = (byte *)((int)&param_2->Flags + 1);
    *pbVar2 = *pbVar2 | 4;
    FUN_004c2b39(param_2);
    pbVar2 = (byte *)((int)&param_2->Flags + 1);
    *pbVar2 = *pbVar2 & 0xfb;
  }
  DAT_0052b4b0 = 0;
  DAT_0052b4ac = 0;
  return;
}



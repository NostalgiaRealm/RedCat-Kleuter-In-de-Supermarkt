
/* ==== FUN_004b7fc3 @ 004b7fc3 ==== 
 * signature: undefined __stdcall FUN_004b7fc3(int * param_1, int * param_2)
 * body: 004b7fc3-004b80cc
 */

void FUN_004b7fc3(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  LONG LVar3;
  HGLOBAL hMem;
  HBITMAP ho;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  ushort local_18;
  ushort local_16;
  uint local_10;
  HBITMAP local_c;
  LPVOID local_8;
  
  bVar1 = false;
  local_8 = (LPVOID)0x0;
  hMem = (HGLOBAL)0x0;
  ho = (HBITMAP)0x0;
  local_c = *(HBITMAP *)(*param_1 + 0x3c);
  iVar2 = GetObjectA(local_c,0x18,local_28);
  if (iVar2 == 0) {
    *(undefined4 *)(*param_2 + 0x34) = 0;
    DeleteObject(local_c);
    *(undefined4 *)(*param_2 + 0x3c) = 0;
    *(undefined4 *)(*param_2 + 0x40) = 0;
  }
  else {
    local_10 = (uint)local_18 * local_20 * local_1c;
    hMem = FUN_004a94a2(2,local_10);
    if (hMem != (HGLOBAL)0x0) {
      local_8 = GlobalLock(hMem);
      if (local_8 != (LPVOID)0x0) {
        LVar3 = GetBitmapBits(local_c,local_10,local_8);
        if (LVar3 != 0) {
          ho = CreateBitmap(local_24,local_20,(uint)local_18,(uint)local_16,local_8);
          if (ho != (HBITMAP)0x0) {
            *(undefined4 *)(*param_2 + 0x34) = *(undefined4 *)(*param_1 + 0x34);
            bVar1 = true;
            *(HBITMAP *)(*param_2 + 0x3c) = ho;
            FUN_004b7678(*(HDC *)(*param_1 + 0x38),DAT_0052b520,0);
          }
        }
      }
    }
  }
  if (local_8 != (LPVOID)0x0) {
    GlobalUnlock(hMem);
  }
  if (hMem != (HGLOBAL)0x0) {
    FUN_004a95e3(hMem);
  }
  if ((!bVar1) && (ho != (HBITMAP)0x0)) {
    DeleteObject(ho);
  }
  return;
}



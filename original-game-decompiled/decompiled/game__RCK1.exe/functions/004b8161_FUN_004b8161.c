
/* ==== FUN_004b8161 @ 004b8161 ==== 
 * signature: undefined __stdcall FUN_004b8161(HBITMAP param_1, HDC param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, DWORD param_7)
 * body: 004b8161-004b82b8
 */

void FUN_004b8161(HBITMAP param_1,HDC param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,DWORD param_7)

{
  bool bVar1;
  int iVar2;
  LPBITMAPINFO lpbmi;
  LPVOID lpvBits;
  undefined1 local_24 [4];
  int local_20;
  UINT local_1c;
  int local_c;
  HGLOBAL local_8;
  
  if ((DAT_0052b408 != 0) || (bVar1 = false, 0x100 < DAT_00537d48)) {
    bVar1 = true;
  }
  lpbmi = (LPBITMAPINFO)0x0;
  local_8 = (HGLOBAL)0x0;
  iVar2 = GetObjectA(param_1,0x18,local_24);
  if (iVar2 != 0) {
    local_c = 0x28;
    if (!bVar1) {
      local_c = 0x428;
    }
    local_8 = FUN_004a94a2(2,((local_20 + 1) * 3 & 0xfffffffcU) * local_1c + local_c);
    if (local_8 != (HGLOBAL)0x0) {
      lpbmi = GlobalLock(local_8);
      if (lpbmi == (LPBITMAPINFO)0x0) goto LAB_004b82a2;
      (lpbmi->bmiHeader).biSize = 0x28;
      (lpbmi->bmiHeader).biWidth = local_20;
      (lpbmi->bmiHeader).biHeight = local_1c;
      (lpbmi->bmiHeader).biPlanes = 1;
      (lpbmi->bmiHeader).biBitCount = (-(ushort)!bVar1 & 0xfff0) + 0x18;
      (lpbmi->bmiHeader).biCompression = 0;
      (lpbmi->bmiHeader).biSizeImage = 0;
      (lpbmi->bmiHeader).biXPelsPerMeter = 0xaf0;
      (lpbmi->bmiHeader).biYPelsPerMeter = 0xaf0;
      lpvBits = (LPVOID)((int)&(((tagBITMAPINFO *)(lpbmi->bmiColors + -10))->bmiHeader).biSize +
                        local_c);
      (lpbmi->bmiHeader).biClrUsed = -(uint)!bVar1 & 0x100;
      (lpbmi->bmiHeader).biClrImportant = 0;
      iVar2 = GetDIBits(param_2,param_1,0,local_1c,lpvBits,lpbmi,0);
      if (iVar2 != 0) {
        StretchDIBits(DAT_0052b498,(int)param_5._2_2_,(int)(short)param_5,
                      (int)param_6._2_2_ - (int)param_5._2_2_,
                      (int)(short)param_6 - (int)(short)param_5,0,0,
                      (int)param_4._2_2_ - (int)param_3._2_2_,
                      (int)(short)param_4 - (int)(short)param_3,lpvBits,lpbmi,0,param_7);
      }
    }
  }
  if (lpbmi != (LPBITMAPINFO)0x0) {
    GlobalUnlock(local_8);
  }
LAB_004b82a2:
  if (local_8 != (HGLOBAL)0x0) {
    FUN_004a95e3(local_8);
  }
  return;
}



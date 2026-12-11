
/* ==== FUN_004c8686 @ 004c8686 ==== 
 * signature: HBITMAP __stdcall FUN_004c8686(HANDLE param_1)
 * body: 004c8686-004c8735
 */

HBITMAP FUN_004c8686(HANDLE param_1)

{
  int iVar1;
  UINT UVar2;
  HBITMAP pHVar3;
  BITMAPINFO *lpbmi;
  undefined1 local_5c [20];
  void *local_48;
  size_t local_44 [3];
  ushort local_36;
  size_t local_30;
  UINT local_24;
  void *local_8;
  
  pHVar3 = (HBITMAP)0x0;
  lpbmi = (BITMAPINFO *)0x0;
  iVar1 = GetObjectA(param_1,0x54,local_5c);
  if (iVar1 != 0) {
    iVar1 = 0;
    if (local_36 < 0x10) {
      iVar1 = local_24 << 2;
    }
    lpbmi = (BITMAPINFO *)FUN_004a8c7f(iVar1 + local_44[0]);
    if (lpbmi == (BITMAPINFO *)0x0) {
      return (HBITMAP)0x0;
    }
    FID_conflict__memcpy(lpbmi,local_44,local_44[0]);
    if (((0xf < local_36) ||
        (UVar2 = FUN_004c85f3(0,0,param_1,local_24,lpbmi->bmiColors), UVar2 != 0)) &&
       (pHVar3 = CreateDIBSection(DAT_0052bef8,lpbmi,0,&local_8,(HANDLE)0x0,0),
       pHVar3 != (HBITMAP)0x0)) {
      FID_conflict__memcpy(local_8,local_48,local_30);
    }
  }
  if (lpbmi != (BITMAPINFO *)0x0) {
    FUN_004a8d9f((uint)lpbmi);
  }
  return pHVar3;
}



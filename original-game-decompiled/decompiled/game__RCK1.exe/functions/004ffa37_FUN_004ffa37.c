
/* ==== FUN_004ffa37 @ 004ffa37 ==== 
 * signature: undefined __stdcall FUN_004ffa37(void)
 * body: 004ffa37-004ffce7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ffa37(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD DVar4;
  char *lpBitmapName;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  hdc = GetDC(DAT_00538554);
  iVar1 = GetDeviceCaps(hdc,8);
  iVar2 = GetDeviceCaps(hdc,10);
  *DAT_00538784 = 0;
  DAT_00537458 = 0;
  uVar3 = FUN_004db622(0,0,(short)iVar1,(short)iVar2);
  *DAT_005385cc = uVar3;
  DAT_0052c378 = FUN_004d8a9f();
  DAT_0052c37c = FUN_004d8a9f();
  DVar4 = GetSysColor(0);
  DAT_0052c384 = FUN_004c70f7(DVar4);
  DVar4 = GetSysColor(0xf);
  DAT_0052c388 = FUN_004c70f7(DVar4);
  DVar4 = GetSysColor(0x10);
  DAT_0052c38c = FUN_004c70f7(DVar4);
  DAT_0052c3a8 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7ff9);
  iVar1 = GetDeviceCaps(hdc,0xc);
  if (iVar1 == 1) {
    iVar1 = GetDeviceCaps(hdc,0xe);
    if (iVar1 == 1) {
      DAT_0052c390 = LoadBitmapA(DAT_0053877c,s_CloseButtonUpMono_0052c4e8);
      DAT_0052c394 = LoadBitmapA(DAT_0053877c,s_CloseButtonDnMono_0052c4d4);
      DAT_0052c398 = LoadBitmapA(DAT_0053877c,s_ZoomButtonUpMono_0052c4c0);
      DAT_0052c39c = LoadBitmapA(DAT_0053877c,s_ZoomButtonDnMono_0052c4ac);
      DAT_0052c3a0 = LoadBitmapA(DAT_0053877c,s_RestoreButtonUpMono_0052c498);
      lpBitmapName = s_RestoreButtonDnMono_0052c484;
      goto LAB_004ffbad;
    }
  }
  DAT_0052c390 = LoadBitmapA(DAT_0053877c,s_CloseButtonUp_0052c474);
  DAT_0052c394 = LoadBitmapA(DAT_0053877c,s_CloseButtonDn_0052c464);
  DAT_0052c398 = LoadBitmapA(DAT_0053877c,s_ZoomButtonUp_0052c454);
  DAT_0052c39c = LoadBitmapA(DAT_0053877c,s_ZoomButtonDn_0052c444);
  DAT_0052c3a0 = LoadBitmapA(DAT_0053877c,s_RestoreButtonUp_0052c434);
  lpBitmapName = s_RestoreButtonDn_0052c424;
LAB_004ffbad:
  DAT_0052c3a4 = LoadBitmapA(DAT_0053877c,lpBitmapName);
  DAT_0052c3ac = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7ff8);
  iVar1 = GetObjectA(DAT_0052c3ac,0x18,local_18);
  if (0 < iVar1) {
    DAT_0052c3b0 = local_14;
    DAT_0052c3b4 = local_10;
  }
  DAT_0052c3b8 = FUN_004b663e(0x33);
  if (DAT_0052c3b8 < 1) {
    DAT_0052c3b8 = DAT_005281d4 + 2;
  }
  if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
    DAT_0052c3c0 = 1;
    DAT_0052c3bc = 1;
  }
  else {
    DAT_0052c3bc = FUN_004b663e(7);
    DAT_0052c3c0 = FUN_004b663e(8);
  }
  DAT_0052c3c4 = FUN_004b663e(0x34);
  DAT_0052c3c8 = FUN_004b663e(0x35);
  if (DAT_0052c3c4 < 1) {
    DAT_0052c3c4 = DAT_0052c3b8;
    DAT_0052c3c8 = DAT_0052c3b8;
  }
  if ((DAT_005387c0 < 4) && ((DAT_005387c0 != 3 || (DAT_005387c1 < 0x95)))) {
    DAT_0052c3cc = 0;
    _DAT_0052c3d0 = 0;
  }
  else {
    DAT_0052c3cc = DAT_0052c3bc + -1;
    _DAT_0052c3d0 = DAT_0052c3c0 + -1;
    iVar1 = (_DAT_0052c3d0 * 2 - DAT_0052c3b8) + DAT_0052c3c8;
    if (0 < iVar1) {
      DAT_0052c3c8 = DAT_0052c3c8 - iVar1;
      DAT_0052c3c4 = DAT_0052c3c4 - iVar1;
    }
  }
  ReleaseDC(DAT_00538554,hdc);
  return;
}




/* ==== DD @ 10017ca3 ==== 
 * signature: undefined2 __stdcall DD(HWND param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined2 param_7)
 * body: 10017ca3-10017e85
 */

undefined2
DD(HWND param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
  undefined4 param_6,undefined2 param_7)

{
  char cVar1;
  undefined2 uVar2;
  HBITMAP pHVar3;
  HDC hdc;
  undefined4 *puVar4;
  int iVar5;
  
                    /* 0x17ca3  4  DD */
  DAT_10025758 = param_2;
  DAT_100254cc = param_4;
  DAT_10025538 = param_5;
  DAT_10024f38 = param_6;
  DAT_10024f00 = param_1;
  DAT_100256cc = param_7;
  DAT_10025814 = _malloc(0xf000);
  DAT_100254d4 = _malloc(0xf000);
  DAT_100254c4 = _malloc(0xf000);
  DAT_10025544 = _malloc(0x100);
  iVar5 = 0;
  puVar4 = &DAT_10024f20;
  do {
    pHVar3 = LoadBitmapA(DAT_1002581c,(LPCSTR)(uint)(byte)(&DAT_100210b0)[iVar5]);
    *puVar4 = pHVar3;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)puVar4 < 0x10024f34);
  iVar5 = 0;
  puVar4 = &DAT_10025670;
  do {
    pHVar3 = LoadBitmapA(DAT_1002581c,(LPCSTR)(uint)(byte)(&DAT_100210b8)[iVar5]);
    *puVar4 = pHVar3;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)puVar4 < 0x1002567c);
  FUN_100135ec();
  DAT_10024f6c = _malloc(0xc4);
  _memset(DAT_10024f6c,0,0xc4);
  hdc = GetDC(param_1);
  DAT_10025574 = GetDeviceCaps(hdc,8);
  DAT_10025580 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  DAT_100256c0 = param_3;
  lstrcpyA(DAT_10025544,s_MS_Sans_Serif_10022150);
  DAT_10024f50 = 9;
  DAT_100254d0 = 1;
  iVar5 = FUN_1000779c(0);
  FUN_10017f96(DAT_10025814);
  FUN_10017f96(DAT_100254d4);
  FUN_10017f96(DAT_100254c4);
  FUN_10017f96(DAT_10025544);
  puVar4 = &DAT_10024f20;
  do {
    DeleteObject((HGDIOBJ)*puVar4);
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x10024f34);
  puVar4 = &DAT_10025670;
  do {
    DeleteObject((HGDIOBJ)*puVar4);
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x1002567c);
  FUN_10017f96(DAT_10024f6c);
  if ((((iVar5 < 0) || (0x3ff < iVar5)) ||
      (cVar1 = *(char *)(*(int *)(DAT_10025780 + 1 + iVar5 * 4) + DAT_10025780 + 4), cVar1 == '\x01'
      )) || (uVar2 = DAT_100256cc, cVar1 == '\x03')) {
    uVar2 = 0;
  }
  return uVar2;
}



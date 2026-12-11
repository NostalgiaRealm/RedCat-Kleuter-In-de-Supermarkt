
/* ==== f12 @ 1000e822 ==== 
 * signature: int __stdcall f12(int param_1)
 * body: 1000e822-1000ea76
 */

int f12(int param_1)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  char *pcVar3;
  UINT UVar4;
  void *this;
  HDC pHVar5;
  uint uVar6;
  bool bVar7;
  HWND hWnd;
  byte local_234 [512];
  _MEMORYSTATUS local_34;
  char *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* 0xe822  21  f12 */
  local_14 = FUN_10011eb0((char *)local_234,*(char **)(param_1 + 0x20));
  local_10 = FUN_1001810a(this,local_234);
  uVar6 = local_10 & 0x1f;
  if ((local_10 & 0xffffffc0) == 0xc0) {
    uVar6 = ((int)local_10 >> 2 & 7U) + 0x20;
  }
  local_8 = 0;
  switch(uVar6) {
  case 0:
    bVar7 = DAT_10024edc == 0;
    break;
  case 1:
  case 0x21:
  case 0x22:
    hdc = GetDC(*(HWND *)(param_1 + 4));
    if (hdc == (HDC)0x0) goto switchD_1000e887_caseD_4;
    if (uVar6 == 1) {
      pHVar5 = (HDC)0x8;
    }
    else if (uVar6 == 0x21) {
      pHVar5 = (HDC)0x10;
    }
    else {
      pHVar5 = hdc;
      if (uVar6 == 0x22) {
        pHVar5 = (HDC)0x18;
      }
    }
    local_c = GetDeviceCaps(hdc,0xe);
    iVar2 = GetDeviceCaps(hdc,0xc);
    if ((int)pHVar5 <= local_c * iVar2) {
      local_8 = 1;
    }
    hWnd = *(HWND *)(param_1 + 4);
    goto LAB_1000e97d;
  case 2:
  case 0xb:
  case 0xc:
  case 0x23:
    if (uVar6 == 2) {
      local_c = 0x1e0;
      iVar2 = 0x280;
    }
    else if (uVar6 == 0xb) {
      local_c = 600;
      iVar2 = 800;
    }
    else if (uVar6 == 0xc) {
      local_c = 0x300;
      iVar2 = 0x400;
    }
    else {
      iVar2 = param_1;
      if (uVar6 == 0x23) {
        local_c = 0x400;
        iVar2 = 0x500;
      }
    }
    hdc = GetDC(*(HWND *)(param_1 + 4));
    if (hdc == (HDC)0x0) goto switchD_1000e887_caseD_4;
    iVar1 = GetDeviceCaps(hdc,8);
    if ((iVar2 <= iVar1) && (iVar2 = GetDeviceCaps(hdc,10), local_c <= iVar2)) {
      local_8 = 1;
    }
    hWnd = *(HWND *)(param_1 + 4);
LAB_1000e97d:
    ReleaseDC(hWnd,hdc);
    goto switchD_1000e887_caseD_4;
  case 3:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    goto switchD_1000e887_caseD_3;
  default:
    goto switchD_1000e887_caseD_4;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    local_34.dwLength = 0x20;
    GlobalMemoryStatus(&local_34);
    if (local_34.dwTotalPhys < (uVar6 + 0xff4) * 0x100000) goto switchD_1000e887_caseD_4;
    goto switchD_1000e887_caseD_3;
  case 0x19:
    goto switchD_1000e887_caseD_19;
  case 0x1a:
    if (DAT_10024edc != 0) {
      local_8 = 1;
    }
    goto switchD_1000e887_caseD_19;
  case 0x1b:
    bVar7 = DAT_10024f70 == 0;
    break;
  case 0x1c:
    UVar4 = waveOutGetNumDevs();
    goto LAB_1000ea22;
  case 0x1d:
    goto switchD_1000e887_caseD_1d;
  case 0x1e:
    UVar4 = waveOutGetNumDevs();
    if (UVar4 == 0) goto switchD_1000e887_caseD_4;
switchD_1000e887_caseD_1d:
    UVar4 = midiOutGetNumDevs();
LAB_1000ea22:
    if (UVar4 == 0) goto switchD_1000e887_caseD_4;
    goto switchD_1000e887_caseD_3;
  case 0x1f:
    local_8 = FUN_1000eadd();
    goto switchD_1000e887_caseD_4;
  case 0x20:
    bVar7 = DAT_10025808 == 0;
    break;
  case 0x24:
    bVar7 = DAT_1002557c == 0;
    break;
  case 0x25:
    bVar7 = DAT_10025894 == 0;
  }
LAB_1000ea65:
  if (!bVar7) {
switchD_1000e887_caseD_3:
    local_8 = 1;
  }
switchD_1000e887_caseD_4:
  if ((local_10 & 0x20) == 0) {
    local_8 = 1 - local_8;
  }
  if (((local_8 != 0) && (*local_14 != '\0')) && (*local_14 != '\x7f')) {
    pcVar3 = FUN_10011eb0((char *)local_234,local_14);
    FUN_10011eb0(&DAT_10025200,pcVar3);
    FUN_10013d76((HWND)0x0,(char *)local_234,&DAT_10025200,2);
  }
  return local_8;
switchD_1000e887_caseD_19:
  bVar7 = DAT_1002580c == 0;
  goto LAB_1000ea65;
}



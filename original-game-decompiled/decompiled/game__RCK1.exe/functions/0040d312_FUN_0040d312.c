
/* ==== FUN_0040d312 @ 0040d312 ==== 
 * signature: bool __stdcall FUN_0040d312(LPCSTR param_1, undefined4 param_2)
 * body: 0040d312-0040d6fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0040d312(LPCSTR param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  UINT UVar3;
  size_t sVar4;
  DWORD dwStyle;
  char local_3a0 [256];
  CHAR local_2a0 [132];
  CHAR local_21c [128];
  byte local_19c;
  CHAR local_19b [133];
  CHAR local_116 [130];
  _MEMORYSTATUS local_94;
  CHAR local_74 [16];
  short local_64 [4];
  HINSTANCE local_5c;
  HWND local_58;
  HWND local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  code *local_40;
  code *local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  tagRECT local_14;
  
  local_94.dwLength = 0x20;
  GlobalMemoryStatus(&local_94);
  if ((int)(local_94.dwAvailPageFile + local_94.dwAvailPhys) < 3700000) {
    LoadStringA(DAT_00538798,0x880,local_21c,0x80);
    LoadStringA(DAT_00538798,0xf,local_116,0x80);
    __snprintf(local_3a0,0x100,local_116,3);
    MessageBoxA((HWND)0x0,local_3a0,local_21c,0);
  }
  else {
    iVar2 = FUN_0045f6b4();
    if (iVar2 == 0) {
      FUN_004597c3(1,0x11,1);
      FUN_0050198c(&local_14.left);
      dwStyle = 0x2ca0000;
      if ((DAT_00534894 & 8) == 0) {
        dwStyle = (-(uint)((_DAT_00534890 & 2) == 0) & 0x800000) + 0x82000000;
      }
      DAT_00538554 = CreateWindowExA(0,s_ASIMainWndClass_0052829c,param_1,dwStyle,local_14.left,
                                     local_14.top,
                                     (int)(short)((short)local_14.right - (short)local_14.left),
                                     (int)(short)((short)local_14.bottom - (short)local_14.top),
                                     (HWND)0x0,(HMENU)0x0,DAT_00538798,(LPVOID)0x0);
      if (DAT_00538554 != (HWND)0x0) {
        GetClientRect(DAT_00538554,&local_14);
        DAT_0052e104 = GetMenu(DAT_00538554);
        if (DAT_0052e104 == (HMENU)0x0) {
          DAT_0052e104 = CreateMenu();
          SetMenu(DAT_00538554,DAT_0052e104);
        }
        DAT_005387cc = CreateWindowExA(0,s_ASIMainWndClass_0052829c,&DAT_005280ec,0x46000000,
                                       local_14.left,local_14.top,local_14.right,local_14.bottom,
                                       DAT_00538554,(HMENU)0x0,DAT_00538798,(LPVOID)0x0);
        if (DAT_005387cc != (HWND)0x0) {
          ShowWindow(DAT_005387cc,5);
          FUN_0040d15b();
          _memset(local_64,0,0x50);
          _memset(local_2a0,0,0x104);
          FUN_0040d7be(local_2a0);
          UVar3 = GetPrivateProfileIntA(s_Memory_00528320,s_SubAlloc_00528328,1,local_2a0);
          if (UVar3 != 0) {
            DAT_00528338 = DAT_00528338 | 8;
          }
          UVar3 = GetPrivateProfileIntA(s_Memory_00528320,s_MemDbg_00528318,0,local_2a0);
          if (UVar3 != 0) {
            DAT_00528338 = DAT_00528338 | 4;
          }
          DAT_005282c8 = GetPrivateProfileIntA
                                   (s_Graphics_005282f8,s_DIBToScreenMethod_00528304,0,local_2a0);
          local_64[2] = 0;
          local_64[3] = 0;
          local_5c = DAT_00538798;
          local_58 = DAT_00538554;
          local_54 = DAT_005387cc;
          local_50 = DAT_00528338;
          local_4c = DAT_0053870c;
          local_48 = DAT_005282cc;
          local_44 = DAT_005282d0;
          local_40 = FUN_0040cf2a;
          local_3c = FUN_0040aebe;
          local_64[0] = 0x50;
          local_64[1] = 0x102;
          local_38 = FUN_0040aeb8();
          local_34 = DAT_0052e248;
          local_30 = 0;
          local_2c = &DAT_0052e148;
          local_28 = s_ASIMainWndClass_0052829c;
          local_24 = s_ASISubWndClass_0052828c;
          local_20 = s_ASISubMDIWndClass_00528278;
          local_1c = s_ASIPORT_RSR_0052826c;
          local_18 = s_DIRDIB_005282f0;
          FUN_0040c30c(local_64);
          FUN_0040b758(0x800,0x800,0xc220,0xc200);
          LoadStringA(DAT_00538798,0x881,local_74,0xe);
          FUN_0040c670(&DAT_0052e080,local_74);
          FUN_0040c670(local_19b,(LPCSTR)0x0);
          sVar4 = _strlen(local_19b);
          local_19b[sVar4 & 0xffff] = '\0';
          sVar4 = _strlen(local_19b);
          if ((ushort)sVar4 < 0x100) {
            sVar4 = _strlen(local_19b);
            local_19c = (byte)sVar4;
          }
          else {
            local_19c = 0xff;
          }
          FUN_00436d94(&local_19c);
          FUN_004c01da();
          FUN_004597c3(1,0xf,0x1000);
          FUN_0045977a(0x40d6fb);
          FUN_0045f9fc();
          bVar1 = FUN_0040b3c0();
          FUN_0040d73d(param_2);
          UpdateWindow(DAT_00538554);
          DAT_0052e078 = SetClipboardViewer(DAT_00538554);
          thunk_FUN_0046b1b2();
          return bVar1;
        }
      }
    }
  }
  return false;
}



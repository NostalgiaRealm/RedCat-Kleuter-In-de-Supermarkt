
/* ==== FUN_0051e64b @ 0051e64b ==== 
 * signature: int __stdcall FUN_0051e64b(void)
 * body: 0051e64b-0051e9b9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0051e64b(void)

{
  bool bVar1;
  char extraout_AL;
  LSTATUS LVar2;
  int iVar4;
  size_t sVar5;
  int unaff_ESI;
  CHAR local_278 [260];
  BYTE local_174 [79];
  undefined1 local_125;
  CHAR local_124 [256];
  HKEY local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ushort *local_14;
  DWORD local_10;
  DWORD local_c;
  int local_8;
  UINT UVar3;
  
  bVar1 = true;
  DAT_00536d90 = CoInitialize((LPVOID)0x0);
  if (DAT_00536d90 < 0) {
    MessageBoxA((HWND)0x0,s_Failed_to_load_COM_libraries_0052c0b8,s_Error_0052c0d8,0x2040);
    return unaff_ESI;
  }
  _DAT_00536d94 =
       CoCreateInstance((IID *)&DAT_00526960,(LPUNKNOWN)0x0,1,(IID *)&DAT_00526970,&DAT_00536db4);
  if ((-1 < _DAT_00536d94) && (DAT_00536db4 != (int *)0x0)) {
    _memset(&local_20,0,0x14);
    local_20 = 0x14;
    local_14 = FUN_0050e1c0(0x12);
    if (local_14 != (ushort *)0x0) {
      *local_14 = 1;
      local_14[1] = 1;
      local_14[2] = 0x2b11;
      local_14[3] = 0;
      local_14[4] = 0x2b11;
      local_14[5] = 0;
      local_14[6] = 1;
      local_14[7] = 8;
      local_14[8] = 0;
      local_1c = 0xf;
      _DAT_00536d94 = (**(code **)(*DAT_00536db4 + 0x14))(DAT_00536db4,&local_20,&local_24,0);
      if (-1 < _DAT_00536d94) {
        (**(code **)(local_24->unused + 8))(local_24);
        goto LAB_0051e76b;
      }
      FUN_0050e2d0((uint)local_14);
    }
  }
  bVar1 = false;
LAB_0051e76b:
  if (DAT_00536db4 != (int *)0x0) {
    (**(code **)(*DAT_00536db4 + 8))(DAT_00536db4);
    DAT_00536db4 = (int *)0x0;
  }
  if ((DAT_00536d90 == 0) || (DAT_00536d90 == 1)) {
    CoUninitialize();
  }
  _DAT_00536d94 = 0;
  if (bVar1) {
    local_24 = (HKEY)0x0;
    local_c = 0;
    local_125 = 0;
    local_10 = 4;
    LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,s_SOFTWARE_Intel_Realistic_Sound_E_0052c088,0,0xf003f,
                          &local_24);
    if (LVar2 == 0) {
      LVar2 = RegQueryValueExA(local_24,s_Buffersize_0052c07c,(LPDWORD)0x0,&local_c,(LPBYTE)&local_8
                               ,&local_10);
      if (LVar2 == 0) {
        _DAT_0052bfe0 = 0x3c;
        DAT_0052bfe4 = local_8;
        if (local_8 != 0x3c) {
          RegSetValueExA(local_24,s_Buffersize_0052c07c,0,4,&DAT_0052bfe0,local_10);
        }
        LVar2 = RegQueryValueExA(local_24,&DAT_0052c074,(LPDWORD)0x0,&local_c,(LPBYTE)&local_8,
                                 &local_10);
        if ((LVar2 == 0) && (local_8 != 0)) {
          DAT_0052bfec = 1;
        }
        else {
          DAT_0052bfec = 0;
          local_10 = 4;
          local_8 = 1;
          RegSetValueExA(local_24,&DAT_0052c074,0,4,(BYTE *)&local_8,4);
        }
        FUN_0040d7be(local_278);
        UVar3 = GetPrivateProfileIntA(s_Sound_00528b60,s_RsxDontUseDirectSound_0052c05c,0,local_278)
        ;
        extraout_AL = (char)UVar3;
        DAT_0052bff0 = extraout_AL;
        if (extraout_AL != '\0') {
          local_10 = 0x50;
          LVar2 = RegQueryValueExA(local_24,s_Device_Type_0052c050,(LPDWORD)0x0,&local_c,local_174,
                                   &local_10);
          DAT_0052bfe8 = 0;
          if (((LVar2 == 0) && (local_c == 1)) &&
             (iVar4 = __strcmpi((char *)local_174,s_directsound_0052c044), iVar4 == 0)) {
            DAT_0052bfe8 = 1;
            sVar5 = _strlen(&DAT_0052c03c);
            LVar2 = RegSetValueExA(local_24,s_Device_Type_0052c050,0,1,&DAT_0052c03c,sVar5 + 1);
            if (LVar2 != 0) {
              DAT_0052bfe8 = 0;
            }
          }
        }
      }
      RegCloseKey(local_24);
    }
    FUN_0040d7be(local_124);
    UVar3 = GetPrivateProfileIntA
                      (s_Sound_00528b60,s_RsxPerChannelPercentageMultiplie_0052c018,100,local_124);
    DAT_0052bff4 = (float)(int)UVar3 * 0.01;
    if (1.0 < DAT_0052bff4) {
      DAT_0052bff4 = 1.0;
    }
    if ((int)DAT_0052bff4 < 0x3dcccccd) {
      DAT_0052bff4 = 0.1;
    }
  }
  return unaff_ESI;
}



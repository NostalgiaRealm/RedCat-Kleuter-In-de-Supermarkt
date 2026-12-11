
/* ==== FUN_0051ebc5 @ 0051ebc5 ==== 
 * signature: undefined __stdcall FUN_0051ebc5(int * param_1)
 * body: 0051ebc5-0051edc8
 */

void FUN_0051ebc5(int *param_1)

{
  uint *puVar1;
  HINSTANCE hInstance;
  uint uVar2;
  HGLOBAL pvVar3;
  LSTATUS LVar4;
  size_t sVar5;
  ushort uVar6;
  int iVar7;
  HKEY local_8;
  
  hInstance = DAT_00538798;
  uVar6 = 0;
  FUN_0051ede1(param_1,1);
  FUN_0051ede1(param_1,0);
  do {
    uVar2 = (uint)uVar6;
    uVar6 = uVar6 + 1;
    FUN_0051f787((int)param_1,(int *)((int)param_1 + uVar2 * 0x38 + 0xf0e));
  } while (uVar6 < 0x24);
  if (param_1[0x5d3] != 0) {
    FUN_0051e5ca((int)param_1);
  }
  if ((short)param_1[0xb] != 0) {
    uVar2 = 0;
    do {
      uVar6 = (short)uVar2 + 1;
      FUN_0051e500(*(undefined4 *)((int)param_1 + 0x16),(int)(param_1 + uVar2 * 0x25 + 0xc));
      uVar2 = (uint)uVar6;
    } while (uVar6 < *(ushort *)(param_1 + 0xb));
  }
  if (*(int *)((int)param_1 + 0xe) != 0) {
    FUN_0051f85e((int)param_1,*(DWORD *)((int)param_1 + 10));
  }
  local_8 = (HKEY)0x0;
  if (*(short *)((int)param_1 + 0x97a) != 0) {
    iVar7 = 0;
    do {
      puVar1 = *(uint **)(DAT_00536d98 + iVar7);
      if (puVar1 != (uint *)0x0) {
        FUN_004e32cc(puVar1);
        FUN_0050ca20((uint)puVar1);
        *(undefined4 *)(DAT_00536d98 + iVar7) = 0;
      }
      iVar7 = iVar7 + 4;
      local_8 = (HKEY)((int)&local_8->unused + 1);
    } while ((int)local_8 < (int)(uint)*(ushort *)((int)param_1 + 0x97a));
  }
  FUN_0050e2d0(DAT_00536d98);
  DAT_00536d98 = 0;
  UnregisterClassA(&DAT_0052c014,hInstance);
  pvVar3 = GlobalHandle(param_1);
  GlobalUnlock(pvVar3);
  pvVar3 = GlobalHandle(param_1);
  GlobalFree(pvVar3);
  if (DAT_0052bfd8 != (int *)0x0) {
    (**(code **)(*DAT_0052bfd8 + 8))(DAT_0052bfd8);
    DAT_0052bfd8 = (int *)0x0;
  }
  if (DAT_00536db4 != (int *)0x0) {
    (**(code **)(*DAT_00536db4 + 8))(DAT_00536db4);
    DAT_00536db4 = (int *)0x0;
  }
  if (DAT_00536d90 == 0) {
    CoUninitialize();
  }
  local_8 = (HKEY)0x0;
  LVar4 = RegOpenKeyExA((HKEY)&DAT_80000002,s_SOFTWARE_Intel_Realistic_Sound_E_0052c088,0,0xf003f,
                        &local_8);
  if (LVar4 == 0) {
    if (DAT_0052bfe4 != 0x3c) {
      RegSetValueExA(local_8,s_Buffersize_0052c07c,0,4,(BYTE *)&DAT_0052bfe4,4);
    }
    if (DAT_0052bfec == 0) {
      RegSetValueExA(local_8,&DAT_0052c074,0,4,(BYTE *)&DAT_0052bfec,4);
    }
    if (DAT_0052bfe8 != 0) {
      sVar5 = _strlen(s_directsound_0052c044);
      RegSetValueExA(local_8,s_Device_Type_0052c050,0,1,(BYTE *)s_directsound_0052c044,sVar5 + 1);
      DAT_0052bfe8 = 0;
    }
    RegCloseKey(local_8);
  }
  return;
}



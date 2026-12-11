
/* ==== f30 @ 10010b1f ==== 
 * signature: undefined4 __stdcall f30(int param_1)
 * body: 10010b1f-10010d16
 */

undefined4 f30(int param_1)

{
  char *pcVar1;
  uint uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  int iVar4;
  void *this;
  void *this_00;
  CHAR local_608 [512];
  byte local_408 [256];
  CHAR local_308 [256];
  char local_208 [256];
  byte local_108 [256];
  undefined4 local_8;
  
                    /* 0x10b1f  37  f30 */
  local_8 = 0;
  pcVar1 = FUN_10011eb0((char *)local_108,*(char **)(param_1 + 0x20));
  uVar2 = FUN_1001810a(this,local_108);
  if ((uVar2 & 0x40) != 0) {
    uVar2 = uVar2 & 0xffffffbf | 0x200;
  }
  pcVar1 = FUN_10011eb0((char *)local_408,pcVar1);
  pcVar1 = FUN_10011eb0((char *)local_108,pcVar1);
  FUN_10011eb0(local_208,pcVar1);
  if ((local_208[0] != 0x30) && (local_208[0] != 0)) {
    uVar2 = FUN_1001807f(this_00,(byte *)local_208);
  }
  if ((((uVar2 & 0x3fffff7f) == 0) || (*(char *)(param_1 + 0x18) == '\x01')) || (DAT_1002588c == 0))
  {
    return 0;
  }
  FUN_1000a906(local_408,local_408);
  FUN_1000a906(local_108,local_108);
  lstrcpyA(local_308,(LPCSTR)local_108);
  FUN_100122f8(local_308);
  FUN_1001884b((uint *)local_208,0x100);
  FUN_100187c5(local_308);
  hModule = LoadLibraryExA((LPCSTR)local_108,(HANDLE)0x0,0);
  if (hModule == (HMODULE)0x0) {
    wsprintfA(local_608,*(LPCSTR *)(DAT_10025758 + 0x18),local_108);
    FUN_1000bf2c(local_608);
    local_8 = 1;
    goto LAB_10010cfc;
  }
  pFVar3 = GetProcAddress(hModule,s_DirectXSetup_10021e34);
  if ((pFVar3 == (FARPROC)0x0) &&
     (pFVar3 = GetProcAddress(hModule,s_DirectXSetupA_10021e24), pFVar3 == (FARPROC)0x0)) {
    iVar4 = -999;
LAB_10010c87:
    wsprintfA(local_308,s_DirectX__Could_not_install__erro_10021dfc,iVar4);
    FUN_100029a8(local_308);
  }
  else {
    iVar4 = (*pFVar3)(DAT_10024f00,local_408,uVar2);
    if (iVar4 < 0) goto LAB_10010c87;
    if (iVar4 == 1) {
      FUN_10011b3b(s_RESTART_10021bc4,&DAT_10021bcc);
    }
  }
  FreeLibrary(hModule);
LAB_10010cfc:
  FUN_100187c5(local_208);
  return local_8;
}



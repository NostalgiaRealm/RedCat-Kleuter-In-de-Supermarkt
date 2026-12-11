
/* ==== FUN_10017150 @ 10017150 ==== 
 * signature: uint __cdecl FUN_10017150(byte * param_1)
 * body: 10017150-100173c3
 */

uint __cdecl FUN_10017150(byte *param_1)

{
  byte *pbVar1;
  LPCSTR pCVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  byte *pbVar6;
  HANDLE hProcess;
  byte local_d9c [512];
  char local_b9c [1024];
  CHAR local_79c [260];
  char local_698 [1024];
  CHAR local_298 [512];
  _STARTUPINFOA local_98;
  _PROCESS_INFORMATION local_54;
  SHELLEXECUTEINFOA local_44;
  int local_8;
  
  if ((*param_1 & 1) == 0) {
    local_8 = ((*param_1 & 4) != 0) + 1;
  }
  else {
    local_8 = 3;
  }
  pbVar6 = param_1 + 1;
  FUN_1000a906((byte *)local_698,pbVar6);
  pbVar1 = (byte *)FUN_1000c972((char *)pbVar6);
  pbVar6 = local_d9c;
  FUN_1000a906(local_d9c,pbVar1);
  local_b9c[0] = 0;
  if (local_698[0] == 0) {
    lstrcpyA(local_698,(LPCSTR)local_d9c);
    pbVar6 = (byte *)0x0;
  }
  pbVar1 = (byte *)FUN_1000c972((char *)pbVar1);
  if (*pbVar1 != 0) {
    FUN_1000a906((byte *)local_b9c,pbVar1);
    FUN_10013984((uint *)local_b9c,0);
  }
  if (local_698[0] != 0) {
    pCVar2 = FUN_100160dc(local_698,0x5c);
    if (pCVar2 != (LPCSTR)0x0) {
      FUN_10013984((uint *)local_698,0);
    }
  }
  if (local_b9c[0] != 0) {
    FUN_100187c5(local_b9c);
  }
  local_44.hwnd = DAT_10024f00;
  local_44.lpFile = local_698;
  local_44.lpDirectory = local_b9c;
  local_44.cbSize = 0x3c;
  local_44.fMask = 0x40;
  local_44.lpVerb = (LPCSTR)0x0;
  local_44.nShow = local_8;
  local_44.lpParameters = (LPCSTR)pbVar6;
  if (DAT_10024f70 == 0) {
    _memset(&local_98,0,0x44);
    local_98.cb = 0x44;
    local_98.wShowWindow = (WORD)local_8;
    local_98.dwFlags = 1;
    wsprintfA(local_298,&DAT_100220a0,local_698);
    if (pbVar6 != (byte *)0x0) {
      lstrcatA(local_298,&DAT_10021268);
      lstrcatA(local_298,(LPCSTR)pbVar6);
    }
    iVar3 = CreateProcessA((LPCSTR)0x0,local_298,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,
                           (LPCSTR)(-(uint)(local_b9c[0] != 0) & (uint)local_b9c),&local_98,
                           &local_54);
    hProcess = local_54.hProcess;
  }
  else {
    iVar3 = ShellExecuteExA(&local_44);
    hProcess = local_44.hProcess;
  }
  if (iVar3 == 0) {
    wsprintfA(local_298,*(LPCSTR *)(DAT_10025758 + 0x14),local_698);
    FUN_1000bf2c(local_298);
    uVar5 = -(uint)(DAT_100254dc != '\x01') & 0xfffffffe;
  }
  else {
    if ((*param_1 & 2) != 0) {
      FUN_1000c7be(hProcess);
      FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,&DAT_10024b64);
      BVar4 = GetExitCodeProcess(hProcess,(LPDWORD)&param_1);
      if (BVar4 != 0) {
        wsprintfA(local_79c,&DAT_100214f8,param_1);
        FUN_10011b3b(PTR_s_INSTALL_RESULT_1002103c,local_79c);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}



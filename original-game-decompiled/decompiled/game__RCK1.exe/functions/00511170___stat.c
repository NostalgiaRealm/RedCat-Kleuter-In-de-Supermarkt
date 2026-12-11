
/* ==== __stat @ 00511170 ==== 
 * signature: undefined4 __cdecl __stat(uchar * param_1, int * param_2)
 * body: 00511170-0051150a
 * note: Library Function - Single Match  __stat  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __stat
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __stat(uchar *param_1,int *param_2)

{
  ushort uVar1;
  uchar *puVar2;
  uint uVar3;
  int iVar4;
  HANDLE hFindFile;
  ushort *lpRootPathName;
  UINT UVar5;
  BOOL BVar6;
  undefined4 uVar7;
  DWORD DVar8;
  int iVar9;
  ushort *puVar10;
  _SYSTEMTIME local_25c;
  _FILETIME local_24c;
  _WIN32_FIND_DATAA local_244;
  ushort local_104 [130];
  
  puVar2 = __mbspbrk(param_1,"?*");
  if (puVar2 != (uchar *)0x0) {
    DAT_0052cc80 = 2;
    DAT_0052cc84 = 2;
    return 0xffffffff;
  }
  if (param_1[1] == ':') {
    if ((*param_1 != '\0') && (param_1[2] == '\0')) {
      DAT_0052cc80 = 2;
      DAT_0052cc84 = 2;
      return 0xffffffff;
    }
    uVar3 = __mbctolower((int)(char)*param_1);
    iVar4 = uVar3 - 0x60;
  }
  else {
    iVar4 = __getdrive();
  }
  hFindFile = FindFirstFileA((LPCSTR)param_1,&local_244);
  if (hFindFile != (HANDLE)0xffffffff) {
    BVar6 = FileTimeToLocalFileTime(&local_244.ftLastWriteTime,&local_24c);
    if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_24c,&local_25c), BVar6 == 0)) {
      DVar8 = GetLastError();
      FUN_00514e80(DVar8);
      FindClose(hFindFile);
      return 0xffffffff;
    }
    iVar9 = ___loctotime_t(local_25c._0_4_ & 0xffff,(uint)local_25c._0_4_ >> 0x10,
                           (uint)local_25c.wDay,local_25c._8_4_ & 0xffff,
                           (uint)local_25c._8_4_ >> 0x10,local_25c._12_4_ & 0xffff,-1);
    param_2[7] = iVar9;
    if ((local_244.ftLastAccessTime.dwLowDateTime != 0) ||
       (local_244.ftLastAccessTime.dwHighDateTime != 0)) {
      BVar6 = FileTimeToLocalFileTime(&local_244.ftLastAccessTime,&local_24c);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_24c,&local_25c), BVar6 == 0)) {
        DVar8 = GetLastError();
        FUN_00514e80(DVar8);
        FindClose(hFindFile);
        return 0xffffffff;
      }
      iVar9 = ___loctotime_t(local_25c._0_4_ & 0xffff,(uint)local_25c._0_4_ >> 0x10,
                             (uint)local_25c.wDay,local_25c._8_4_ & 0xffff,
                             (uint)local_25c._8_4_ >> 0x10,local_25c._12_4_ & 0xffff,-1);
    }
    param_2[6] = iVar9;
    if ((local_244.ftCreationTime.dwLowDateTime == 0) &&
       (local_244.ftCreationTime.dwHighDateTime == 0)) {
      iVar9 = param_2[7];
    }
    else {
      BVar6 = FileTimeToLocalFileTime(&local_244.ftCreationTime,&local_24c);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_24c,&local_25c), BVar6 == 0)) {
        DVar8 = GetLastError();
        FUN_00514e80(DVar8);
        FindClose(hFindFile);
        return 0xffffffff;
      }
      iVar9 = ___loctotime_t(local_25c._0_4_ & 0xffff,(uint)local_25c._0_4_ >> 0x10,
                             (uint)local_25c.wDay,local_25c._8_4_ & 0xffff,
                             (uint)local_25c._8_4_ >> 0x10,local_25c._12_4_ & 0xffff,-1);
    }
    param_2[8] = iVar9;
    FindClose(hFindFile);
LAB_0051145a:
    uVar7 = ___dtoxmode(local_244.dwFileAttributes,param_1);
    *(short *)((int)param_2 + 6) = (short)uVar7;
    *(undefined2 *)(param_2 + 2) = 1;
    param_2[5] = local_244.nFileSizeLow;
    *param_2 = iVar4 + -1;
    param_2[4] = iVar4 + -1;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
    return 0;
  }
  puVar2 = __mbspbrk(param_1,"./\\");
  if ((puVar2 != (uchar *)0x0) &&
     (lpRootPathName = FUN_00513240(local_104,(LPCSTR)param_1,0x104),
     lpRootPathName != (ushort *)0x0)) {
    iVar9 = -1;
    puVar10 = lpRootPathName;
    do {
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      uVar1 = *puVar10;
      puVar10 = (ushort *)((int)puVar10 + 1);
    } while ((char)uVar1 != '\0');
    if ((iVar9 != -5) && (iVar9 = _IsRootUNCName((char *)lpRootPathName), iVar9 == 0)) {
      DAT_0052cc80 = 2;
      DAT_0052cc84 = 2;
      return 0xffffffff;
    }
    UVar5 = GetDriveTypeA((LPCSTR)lpRootPathName);
    if (1 < UVar5) {
      local_244.nFileSizeHigh = 0;
      local_244.nFileSizeLow = 0;
      local_244.cFileName[0] = '\0';
      local_244.dwFileAttributes = 0x10;
      iVar9 = ___loctotime_t(0x7bc,1,1,0,0,0,-1);
      param_2[7] = iVar9;
      param_2[6] = iVar9;
      param_2[8] = iVar9;
      goto LAB_0051145a;
    }
  }
  DAT_0052cc80 = 2;
  DAT_0052cc84 = 2;
  return 0xffffffff;
}



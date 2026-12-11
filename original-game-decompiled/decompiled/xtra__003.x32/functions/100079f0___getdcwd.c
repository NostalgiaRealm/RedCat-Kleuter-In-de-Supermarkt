
/* ==== __getdcwd @ 100079f0 ==== 
 * signature: char * __cdecl __getdcwd(int _Drive, char * _DstBuf, int _SizeInBytes)
 * body: 100079f0-10007b1d
 * note: Library Function - Single Match  __getdcwd  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getdcwd
   
   Library: Visual Studio 1998 Release */

char * __cdecl __getdcwd(int _Drive,char *_DstBuf,int _SizeInBytes)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_10c [4];
  LPSTR local_108;
  CHAR local_104 [260];
  
  if (_Drive == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,local_104);
  }
  else {
    iVar2 = __validdrive(_Drive);
    if (iVar2 == 0) {
      _DAT_10013c1c = 0xf;
      _DAT_10013c18 = 0xd;
      return (char *)0x0;
    }
    local_10c[0] = (char)_Drive + '@';
    local_10c[1] = 0x3a;
    local_10c[2] = 0x2e;
    local_10c[3] = 0;
    DVar3 = GetFullPathNameA(local_10c,0x104,local_104,&local_108);
  }
  if ((DVar3 == 0) || (uVar4 = DVar3 + 1, 0x104 < uVar4)) {
    return (char *)0x0;
  }
  if (_DstBuf == (char *)0x0) {
    if (_SizeInBytes <= (int)uVar4) {
      _SizeInBytes = uVar4;
    }
    _DstBuf = _malloc(_SizeInBytes);
    if (_DstBuf == (char *)0x0) {
      _DAT_10013c18 = 0xc;
      return (char *)0x0;
    }
  }
  else if (_SizeInBytes < (int)uVar4) {
    _DAT_10013c18 = 0x22;
    return (char *)0x0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = _DstBuf;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return _DstBuf;
}



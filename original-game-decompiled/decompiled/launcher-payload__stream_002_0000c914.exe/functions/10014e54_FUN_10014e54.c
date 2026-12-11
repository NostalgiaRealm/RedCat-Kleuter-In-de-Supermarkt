
/* ==== FUN_10014e54 @ 10014e54 ==== 
 * signature: undefined4 __cdecl FUN_10014e54(CHAR * param_1, undefined4 * param_2)
 * body: 10014e54-10014f79
 */

undefined4 __cdecl FUN_10014e54(CHAR *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  CHAR *lptstrFilename;
  int iVar2;
  DWORD dwLen;
  BOOL BVar3;
  char *lpSubBlock;
  CHAR local_54 [64];
  DWORD local_14;
  LPVOID local_10;
  uint local_c;
  CHAR local_8 [4];
  
  lptstrFilename = param_1;
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  iVar2 = FUN_10014f7a(param_1);
  if (iVar2 == 0) {
    BVar3 = GetFileVersionInfoA(lptstrFilename,0,0xf000,DAT_10025814);
    if (BVar3 != 0) {
      lstrcpyA(local_54,&DAT_1002134c);
      BVar3 = VerQueryValueA(DAT_10025814,local_54,&local_10,&local_c);
      if (BVar3 != 0) {
        lstrcpyA(local_54,s__VarFileInfo_Translation_10021f24);
        lpSubBlock = local_54;
        goto LAB_10014f2a;
      }
    }
  }
  else {
    dwLen = GetFileVersionInfoSizeA(lptstrFilename,&local_14);
    if ((((dwLen != 0) && (dwLen < 0xf000)) &&
        (BVar3 = GetFileVersionInfoA(lptstrFilename,0,dwLen,DAT_10025814), BVar3 != 0)) &&
       (BVar3 = VerQueryValueA(DAT_10025814,&DAT_1002134c,&local_10,&local_c), BVar3 != 0)) {
      lpSubBlock = s__VarFileInfo_Translation_10021f24;
LAB_10014f2a:
      BVar3 = VerQueryValueA(DAT_10025814,lpSubBlock,&param_1,&local_c);
      if (BVar3 == 0) {
        param_1 = local_8;
      }
      *param_2 = *(undefined4 *)((int)local_10 + 8);
      param_2[1] = *(undefined4 *)((int)local_10 + 0xc);
      param_2[2] = *(undefined4 *)((int)local_10 + 0x20);
      param_2[3] = *(undefined4 *)((int)local_10 + 0x24);
      param_2[4] = *(undefined4 *)((int)local_10 + 0x28);
      uVar1 = *(undefined4 *)param_1;
      param_2[6] = iVar2;
      param_2[5] = uVar1;
      return 0;
    }
  }
  return 1;
}



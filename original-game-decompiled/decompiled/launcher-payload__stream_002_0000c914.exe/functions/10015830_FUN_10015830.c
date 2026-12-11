
/* ==== FUN_10015830 @ 10015830 ==== 
 * signature: bool __cdecl FUN_10015830(undefined4 * param_1, int param_2, int param_3)
 * body: 10015830-10015921
 */

bool __cdecl FUN_10015830(undefined4 *param_1,int param_2,int param_3)

{
  CHAR CVar1;
  LPSTR lpFileName;
  int iVar2;
  HANDLE hObject;
  LPCSTR lpString2;
  CHAR local_108 [256];
  CHAR local_8 [3];
  undefined1 local_5;
  
  lpFileName = _malloc(0x100);
  *param_1 = lpFileName;
  if (param_2 == 0) {
    GetWindowsDirectoryA(local_108,0x100);
    CVar1 = FUN_100160fb(local_108);
    if (CVar1 != '\\') {
      lstrcatA(local_108,&DAT_1002134c);
    }
    FUN_10015002(lpFileName,local_108);
  }
  else {
    local_5 = 0;
    local_8[0] = 'G';
    local_8[1] = 0x4c;
    local_8[2] = (CHAR)param_2;
    FUN_10003d65(lpFileName,local_8);
    if (param_2 == 0x5f) {
      DeleteFileA(lpFileName);
      lpString2 = &DAT_1002171c;
      iVar2 = lstrlenA(lpFileName);
      lstrcpyA(lpFileName + iVar2 + -3,lpString2);
    }
  }
  hObject = (HANDLE)FUN_1001383c(lpFileName,1,1);
  if (-1 < (int)hObject) {
    FUN_1001483b(*(undefined4 *)(DAT_10024f6c + 0x20),hObject,
                 *(undefined4 *)(DAT_10024f6c + 0x54 + param_3 * 4),0);
    CloseHandle(hObject);
  }
  else {
    FUN_1000bf2c(PTR_s_Internal_Error_10021048);
  }
  return -1 >= (int)hObject;
}



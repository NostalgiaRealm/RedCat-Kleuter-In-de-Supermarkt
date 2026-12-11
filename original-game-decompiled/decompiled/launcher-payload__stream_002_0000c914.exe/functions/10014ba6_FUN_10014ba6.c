
/* ==== FUN_10014ba6 @ 10014ba6 ==== 
 * signature: undefined4 __cdecl FUN_10014ba6(int param_1, int param_2, CHAR * param_3, CHAR * param_4)
 * body: 10014ba6-10014dd7
 */

undefined4 __cdecl FUN_10014ba6(int param_1,int param_2,CHAR *param_3,CHAR *param_4)

{
  int iVar1;
  HANDLE hObject;
  DWORD DVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  CHAR local_704 [512];
  CHAR local_504 [256];
  char local_404 [512];
  uint local_204 [64];
  uint local_104 [64];
  
  if ((DAT_10024f04._1_1_ & 0x20) == 0) {
LAB_10014dd2:
    uVar3 = 0;
  }
  else {
    if (param_1 != 0) {
      iVar1 = FUN_10014dd8(param_3,param_4,(uint *)0x0,0);
      if (iVar1 == 0) goto LAB_10014dd2;
      if (param_2 != 0) {
        FUN_10015002(local_504,param_4);
        iVar1 = FUN_1000c3d1(param_3,local_504,0,0,0,(undefined4 *)0x0,(int *)0x0);
        if (iVar1 != 0) {
          wsprintfA(local_704,*(LPCSTR *)(DAT_10025758 + 0x68),param_3);
          FUN_1000bf2c(local_704);
          return 0xfffffffe;
        }
        if (param_2 != 0) {
          param_3 = local_504;
        }
      }
    }
    lstrcpyA((LPSTR)local_204,param_3);
    lstrcpyA((LPSTR)local_104,param_4);
    FUN_10013984(local_204,0);
    FUN_10013984(local_104,0);
    uVar3 = 1;
    if (DAT_10024edc == 0) {
      if (DAT_1002580c == 0) {
        DAT_10024f40 = 1;
        pCVar4 = FUN_1000c6c5((LPCSTR)local_104);
        wsprintfA(local_404,s_del__s_rename__s__s_10021ef8,local_104,local_204,pCVar4);
        lstrcpyA((LPSTR)local_104,s__WIN___MSSETUP_BAT_10021ee4);
        FUN_1000a906((byte *)local_104,(byte *)local_104);
        hObject = (HANDLE)FUN_1001383c((LPCSTR)local_104,1,0);
        if (hObject == (HANDLE)0xffffffff) {
          hObject = (HANDLE)FUN_1001383c((LPCSTR)local_104,1,1);
        }
        else {
          FUN_10013901(hObject,0,2);
        }
        if (hObject != (HANDLE)0xffffffff) {
          DVar2 = lstrlenA(local_404);
          FileWrite(hObject,local_404,DVar2);
          CloseHandle(hObject);
        }
      }
      else {
        WritePrivateProfileStringA
                  (s_rename_10021f10,(LPCSTR)local_104,(LPCSTR)local_204,s_WININIT_INI_10021f18);
      }
      FUN_10011ab8(s_RESTART_10021bc4,local_404);
      if (local_404[0] == 'S') {
        return 1;
      }
      if (local_404[0] == 'E') {
        return 1;
      }
      pCVar4 = &DAT_10021c78;
    }
    else {
      if (DAT_1002588c == 0) {
        return 1;
      }
      MoveFileExA((LPCSTR)local_204,param_4,5);
      pCVar4 = &DAT_10021bcc;
    }
    FUN_10011b3b(s_RESTART_10021bc4,pCVar4);
  }
  return uVar3;
}



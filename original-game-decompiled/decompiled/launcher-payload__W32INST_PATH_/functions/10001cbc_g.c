
/* ==== g @ 10001cbc ==== 
 * signature: undefined4 __stdcall g(LPCITEMIDLIST param_1, LPSTR param_2)
 * body: 10001cbc-10001de1
 */

undefined4 g(LPCITEMIDLIST param_1,LPSTR param_2)

{
  LPCITEMIDLIST lpString1;
  int iVar1;
  bool bVar2;
  _OSVERSIONINFOA local_9c;
  IMalloc *local_8;
  
                    /* 0x1cbc  4  g */
  local_9c.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_9c);
  lpString1 = param_1;
  bVar2 = local_9c.dwPlatformId == 1;
  *param_2 = '\0';
  iVar1 = lstrcmpiA((LPCSTR)param_1,s_StartUp_10003234);
  if (iVar1 == 0) {
    iVar1 = 7;
  }
  else {
    iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Desktop_1000322c);
    if (iVar1 == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Start_Menu_100030f8);
      if (iVar1 == 0) {
        iVar1 = 0xb;
      }
      else {
        iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Programs_10003220);
        if (iVar1 == 0) {
          iVar1 = 2;
        }
        else {
          iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Common_Startup_10003210);
          if (iVar1 == 0) {
            iVar1 = (-(uint)bVar2 & 0xffffffef) + 0x18;
          }
          else {
            iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Common_Desktop_10003200);
            if (iVar1 == 0) {
              iVar1 = (-(uint)bVar2 & 0xfffffff7) + 0x19;
            }
            else {
              iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Common_Start_Menu_100031ec);
              if (iVar1 == 0) {
                iVar1 = (-(uint)bVar2 & 0xfffffff5) + 0x16;
              }
              else {
                iVar1 = lstrcmpiA((LPCSTR)lpString1,s_Common_Programs_100031dc);
                if (iVar1 != 0) {
                  return 1;
                }
                iVar1 = (-(uint)bVar2 & 0xffffffeb) + 0x17;
              }
            }
          }
          if (iVar1 == -1) {
            return 1;
          }
        }
      }
    }
  }
  SHGetSpecialFolderLocation((HWND)0x0,iVar1,&param_1);
  SHGetPathFromIDListA(param_1,param_2);
  SHGetMalloc(&local_8);
  (*local_8->lpVtbl->Free)(local_8,param_1);
  (*local_8->lpVtbl->Release)(local_8);
  return 1;
}



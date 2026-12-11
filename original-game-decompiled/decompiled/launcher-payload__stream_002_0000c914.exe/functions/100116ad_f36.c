
/* ==== f36 @ 100116ad ==== 
 * signature: undefined4 __stdcall f36(int param_1)
 * body: 100116ad-1001175b
 */

undefined4 f36(int param_1)

{
  char *pcVar1;
  int iVar2;
  SC_HANDLE hService;
  void *this;
  byte local_124 [256];
  _SERVICE_STATUS local_24;
  SC_HANDLE local_8;
  
                    /* 0x116ad  42  f36 */
  pcVar1 = FUN_10011eb0((char *)local_124,*(char **)(param_1 + 0x20));
  iVar2 = FUN_1001810a(this,local_124);
  FUN_10011eb0((char *)local_124,pcVar1);
  if (local_124[0] != 0) {
    local_8 = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,1);
    if (local_8 != (SC_HANDLE)0x0) {
      hService = OpenServiceA(local_8,(LPCSTR)local_124,0x30);
      if (hService != (SC_HANDLE)0x0) {
        if (iVar2 == 0) {
          StartServiceA(hService,0,(LPCSTR *)0x0);
        }
        else {
          ControlService(hService,1,&local_24);
        }
        Sleep(0x2ee);
        CloseServiceHandle(hService);
      }
      CloseServiceHandle(local_8);
    }
  }
  return 0;
}



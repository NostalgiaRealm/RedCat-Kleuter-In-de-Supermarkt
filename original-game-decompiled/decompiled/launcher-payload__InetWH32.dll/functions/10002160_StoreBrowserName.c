
/* ==== StoreBrowserName @ 10002160 ==== 
 * signature: undefined4 __stdcall StoreBrowserName(BYTE * param_1)
 * body: 10002160-10002210
 */

undefined4 StoreBrowserName(BYTE *param_1)

{
  LSTATUS LVar1;
  DWORD cbData;
  HKEY local_108;
  DWORD local_104;
  CHAR local_100 [256];
  
                    /* 0x2160  9  StoreBrowserName */
  LoadStringA(DAT_10006000,6,local_100,0x100);
  LVar1 = RegCreateKeyExA((HKEY)0x80000002,local_100,0,s_Application_Global_Data_10009168,0,0x20006,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_108,&local_104);
  if (LVar1 != 0) {
    FUN_10002460(0xc);
    return 0;
  }
  cbData = lstrlenA((LPCSTR)param_1);
  LVar1 = RegSetValueExA(local_108,s_Browser_10009124,0,1,param_1,cbData);
  if (LVar1 != 0) {
    FUN_10002460(0xc);
    return 0;
  }
  return 1;
}



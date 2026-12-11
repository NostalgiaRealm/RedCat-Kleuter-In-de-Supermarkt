
/* ==== FUN_1000bfe6 @ 1000bfe6 ==== 
 * signature: undefined __cdecl FUN_1000bfe6(LPCSTR param_1)
 * body: 1000bfe6-1000c239
 */

void __cdecl FUN_1000bfe6(LPCSTR param_1)

{
  HANDLE hObject;
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  CHAR local_60c [1024];
  CHAR local_20c [256];
  byte local_10c [256];
  undefined4 local_c;
  ushort local_6;
  
  DAT_10021030 = (HANDLE)FUN_1001383c(param_1,1,1);
  if (DAT_10021030 != (HANDLE)0xffffffff) {
    GetModuleFileNameA(DAT_100256dc,(LPSTR)local_10c,0x100);
    FUN_10015772(local_20c,0,1);
    wsprintfA(local_60c,s_____Installation_Started__s_____T_10021b10,local_20c,DAT_10025540,
              local_10c);
    if (((byte)DAT_1002583c & 0x40) != 0) {
      hObject = (HANDLE)FUN_1001383c((LPCSTR)local_10c,0,0);
      if (hObject != (HANDLE)0xffffffff) {
        FUN_1001394d(hObject,(LPWORD)((int)&param_1 + 2),&local_6);
        local_c = FUN_10013901(hObject,0,2);
        CloseHandle(hObject);
        uVar2 = ((param_1._2_2_ >> 9) + 0x50) % 100;
        if ((ushort)uVar2 < 0x3c) {
          iVar3 = uVar2 + 2000;
        }
        else {
          iVar3 = uVar2 + 0x76c;
        }
        wsprintfA(local_20c,s____02d__02d__04d____02d__02d__02_10021ae4,param_1._2_2_ >> 5 & 0xf,
                  param_1._2_2_ & 0x1f,iVar3,(uint)(local_6 >> 0xb),local_6 >> 5 & 0x3f,
                  (local_6 & 0x1f) << 1,local_c);
        lstrcatA(local_60c,local_20c);
      }
    }
    lstrcatA(local_60c,&DAT_100213d0);
    DVar1 = lstrlenA(local_60c);
    FileWrite(DAT_10021030,local_60c,DVar1);
    if (DAT_100255d8 != (byte *)0x0) {
      FUN_1000a906(local_10c,DAT_100255d8);
      if (local_10c[0] != 0) {
        wsprintfA(local_60c,s_Uninstall_MIF___s_Manufacturer____10021a88,local_10c,DAT_100255c8,
                  DAT_100255cc,DAT_100255d0,DAT_100255d4);
        DVar1 = lstrlenA(local_60c);
        FileWrite(DAT_10021030,local_60c,DVar1);
      }
    }
    if (*DAT_10025568 != '\0') {
      wsprintfA(local_60c,s_Per_User_ID___s_10021a74,DAT_10025568);
      DVar1 = lstrlenA(local_60c);
      FileWrite(DAT_10021030,local_60c,DVar1);
    }
    if ((DAT_1002583c._1_1_ & 2) != 0) {
      wsprintfA(local_60c,s_System_Restore__Enabled_10021a58);
      DVar1 = lstrlenA(local_60c);
      FileWrite(DAT_10021030,local_60c,DVar1);
    }
  }
  return;
}



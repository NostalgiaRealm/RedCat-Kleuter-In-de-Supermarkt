
/* ==== FUN_1000c980 @ 1000c980 ==== 
 * signature: undefined4 __cdecl FUN_1000c980(LPCSTR param_1, LPCSTR param_2, int param_3, int param_4)
 * body: 1000c980-1000caae
 */

undefined4 __cdecl FUN_1000c980(LPCSTR param_1,LPCSTR param_2,int param_3,int param_4)

{
  HANDLE pvVar1;
  DWORD DVar2;
  ushort uVar3;
  undefined2 extraout_var;
  CHAR local_214 [39];
  CHAR local_1ed [473];
  undefined4 local_14;
  ushort local_e;
  ushort local_c [3];
  ushort local_6;
  
  pvVar1 = (HANDLE)FUN_1001383c(param_1,0,0);
  if (pvVar1 != (HANDLE)0xffffffff) {
    FUN_1001394d(pvVar1,&local_6,&local_e);
    CloseHandle(pvVar1);
    if (((*(byte *)(DAT_10024b60 + 1) & 0x40) == 0) || (param_3 != 0)) {
      local_14 = CONCAT22(extraout_var,*(short *)(DAT_10024b60 + 0xb));
      local_c[0] = *(ushort *)(DAT_10024b60 + 0xd);
      if ((param_3 != 0) && (*(short *)(DAT_10024b60 + 0xb) == 0)) {
        return 0;
      }
    }
    else {
      pvVar1 = (HANDLE)FUN_1001383c(param_2,0,0);
      if (pvVar1 == (HANDLE)0xffffffff) {
        return 0;
      }
      FUN_1001394d(pvVar1,(LPWORD)&local_14,local_c);
      CloseHandle(pvVar1);
    }
    uVar3 = (ushort)local_14;
    if (((uVar3 < local_6) || ((local_6 == uVar3 && (local_c[0] <= local_e)))) &&
       ((local_6 != uVar3 || ((local_e != local_c[0] || ((*(byte *)(DAT_10024b60 + 1) & 8) == 0)))))
       ) {
      if ((DAT_10021030 != (HANDLE)0xffffffff) && (DAT_10025518 == 0)) {
        lstrcpyA(local_214,s_Date_Time__Following_file_not_co_10021b84);
        if (param_4 == 0) {
          wsprintfA(local_1ed,s_File_Copy___s_10021b70,param_1);
        }
        DVar2 = lstrlenA(local_214);
        FileWrite(DAT_10021030,local_214,DVar2);
      }
      return 1;
    }
  }
  return 0;
}



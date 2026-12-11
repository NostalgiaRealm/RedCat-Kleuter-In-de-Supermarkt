
/* ==== FUN_004fcded @ 004fcded ==== 
 * signature: undefined4 __stdcall FUN_004fcded(int * param_1, undefined1 * param_2)
 * body: 004fcded-004fcee6
 */

undefined4 FUN_004fcded(int *param_1,undefined1 *param_2)

{
  ushort uVar1;
  DWORD dwLen;
  BOOL BVar2;
  char *pcVar3;
  LPCVOID lpData;
  byte local_11c;
  CHAR local_11b [263];
  DWORD local_14;
  uint local_10;
  char *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  lpData = (LPCVOID)0x0;
  FUN_004ba899(param_1,&local_11c,0x104);
  dwLen = GetFileVersionInfoSizeA(local_11b,&local_14);
  if (dwLen != 0) {
    lpData = (LPCVOID)FUN_00504ffc(dwLen,1);
    if (lpData == (LPCVOID)0x0) {
      return local_8;
    }
    BVar2 = GetFileVersionInfoA(local_11b,local_14,dwLen,lpData);
    if (BVar2 != 0) {
      if (param_2 != (undefined1 *)0x0) {
        FUN_004b9df2(s__StringFileInfo_040904E4_FileVer_0052c338,&local_11c,0x104);
        BVar2 = VerQueryValueA(lpData,local_11b,&local_c,&local_10);
        if (BVar2 == 0) goto LAB_004fced1;
        if ((local_c != (char *)0x0) && (local_10 != 0)) {
          FUN_004b9df2(local_c,param_2,0x104);
          pcVar3 = _strchr(param_2 + 1,0x72);
          if (pcVar3 != (char *)0x0) {
            uVar1 = ((short)pcVar3 - (short)param_2) - 1;
            param_2[uVar1 + 1] = 0;
            if (0xfe < uVar1) {
              uVar1 = 0xff;
            }
            *param_2 = (char)uVar1;
          }
        }
      }
      local_8 = 1;
    }
  }
LAB_004fced1:
  if (lpData != (LPCVOID)0x0) {
    FUN_00505024((uint)lpData);
  }
  return local_8;
}



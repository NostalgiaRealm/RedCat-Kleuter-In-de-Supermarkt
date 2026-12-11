
/* ==== FUN_1000c3d1 @ 1000c3d1 ==== 
 * signature: int __cdecl FUN_1000c3d1(LPCSTR param_1, LPCSTR param_2, int param_3, int param_4, int param_5, undefined4 * param_6, int * param_7)
 * body: 1000c3d1-1000c6c4
 */

int __cdecl
FUN_1000c3d1(LPCSTR param_1,LPCSTR param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            int *param_7)

{
  char *pcVar1;
  undefined4 uVar2;
  LPCSTR lpString2;
  int iVar3;
  char *pcVar4;
  DWORD DVar5;
  DWORD DVar6;
  int iVar7;
  CHAR local_10c [256];
  WORD local_c;
  WORD local_a;
  HANDLE local_8;
  
  *(undefined4 *)(DAT_10024f6c + 0x1c) = 0;
  if (param_6 != (undefined4 *)0x0) {
    uVar2 = (**(code **)(DAT_10024f6c + 0xbc))(0,0);
    *param_6 = uVar2;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  local_8 = (HANDLE)FUN_1001383c(param_1,0,0);
  if (local_8 == (HANDLE)0xffffffff) {
    iVar7 = 1;
  }
  else {
    if (param_2 == (LPCSTR)0x0) {
      lpString2 = FUN_1000c6c5(param_1);
      lstrcpyA(local_10c,(LPCSTR)((uint)DAT_10024fec * 0x100 + DAT_10024f38));
      lstrcatA(local_10c,&DAT_1002134c);
      lstrcatA(local_10c,lpString2);
      iVar7 = 0;
      do {
        if (iVar7 != 0) {
          iVar3 = lstrlenA(local_10c);
          pcVar1 = local_10c + iVar3;
          pcVar4 = pcVar1;
          if (local_10c < pcVar1) {
            do {
              if ((*pcVar4 == '\\') || (*pcVar4 == '.')) break;
              pcVar4 = pcVar4 + -1;
            } while (local_10c < pcVar4);
          }
          if (*pcVar4 != '.') {
            pcVar4 = pcVar1;
          }
          wsprintfA(pcVar4,s___03d_10021b5c,iVar7);
        }
        iVar7 = iVar7 + 1;
      } while ((iVar7 < 1000) && (iVar3 = FUN_10013b31(local_10c), iVar3 == 0));
    }
    else {
      lstrcpyA(local_10c,param_2);
    }
    FUN_1000c328(local_10c);
    if (param_3 != 0) {
      lstrcpyA(param_1,local_10c);
    }
    SetFileAttributesA(local_10c,0);
    if ((param_5 == 0) ||
       (param_1 = (LPCSTR)FUN_1001383c(local_10c,1,0), param_1 == (LPCSTR)0xffffffff)) {
      param_1 = (LPCSTR)FUN_1001383c(local_10c,1,1);
      if (param_1 == (LPCSTR)0xffffffff) {
        CloseHandle(local_8);
        iVar7 = FUN_10013b31(local_10c);
        return 2 - (uint)(iVar7 != 0);
      }
    }
    else {
      FUN_10013901(param_1,0,2);
    }
    DVar5 = FUN_100138b7(local_8,DAT_10025814,0xf000);
    while (((0 < (int)DVar5 && (*(int *)(DAT_10024f6c + 0x24) == 0)) &&
           (*(char *)(DAT_10024f6c + 0x28) == '\0'))) {
      if (param_7 != (int *)0x0) {
        *param_7 = *param_7 + DVar5;
      }
      if (param_6 != (undefined4 *)0x0) {
        uVar2 = (**(code **)(DAT_10024f6c + 0xbc))(DAT_10025814,DVar5);
        *param_6 = uVar2;
      }
      if (param_4 < (int)DVar5) {
        *(int *)(DAT_10024f6c + 0x18) = *(int *)(DAT_10024f6c + 0x18) + param_4;
        *(int *)(DAT_10024f6c + 0x1c) = *(int *)(DAT_10024f6c + 0x1c) + param_4;
        param_4 = 0;
      }
      else {
        *(int *)(DAT_10024f6c + 0x18) = *(int *)(DAT_10024f6c + 0x18) + DVar5;
        *(int *)(DAT_10024f6c + 0x1c) = *(int *)(DAT_10024f6c + 0x1c) + DVar5;
        param_4 = param_4 - DVar5;
      }
      DVar6 = FileWrite(param_1,DAT_10025814,DVar5);
      if (DVar6 != DVar5) {
        *(undefined1 *)(DAT_10024f6c + 0x28) = 1;
      }
      UpdateScreen((uint)(0 < param_4));
      DVar5 = FUN_100138b7(local_8,DAT_10025814,0xf000);
    }
    *(int *)(DAT_10024f6c + 0x18) = *(int *)(DAT_10024f6c + 0x18) + param_4;
    FUN_1001394d(local_8,&local_a,&local_c);
    FUN_10013916(param_1,local_a,local_c);
    CloseHandle(local_8);
    CloseHandle(param_1);
    if ((*(int *)(DAT_10024f6c + 0x24) != 0) || (*(char *)(DAT_10024f6c + 0x28) != '\0')) {
      DeleteFileA(local_10c);
    }
    iVar7 = 0;
  }
  return iVar7;
}



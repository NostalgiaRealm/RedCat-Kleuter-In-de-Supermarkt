
/* ==== FUN_0049cbfd @ 0049cbfd ==== 
 * signature: undefined4 __stdcall FUN_0049cbfd(HWND param_1, LPCSTR param_2, int param_3, char * param_4, LPCSTR param_5)
 * body: 0049cbfd-0049cd50
 */

uint FUN_0049cbfd(HWND param_1,LPCSTR param_2,int param_3,char *param_4,LPCSTR param_5)

{
  LPSTR lpString1;
  char cVar1;
  int iVar2;
  BOOL BVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  HFILE HVar5;
  char *pcVar6;
  _OFSTRUCT local_1dc;
  CHAR local_154;
  CHAR aCStack_153 [255];
  DWORD local_54;
  HWND local_50;
  CHAR *local_48;
  DWORD local_3c;
  LPCSTR local_38;
  DWORD local_34;
  LPCSTR local_24;
  uint local_20;
  char *local_18;
  char local_8;
  char local_7;
  char local_6;
  undefined1 local_5;
  
  lstrcpyA(&local_154,param_4);
  iVar2 = lstrlenA(&local_154);
  lpString1 = aCStack_153 + iVar2;
  lstrcpyA(lpString1,param_4);
  iVar2 = lstrlenA(lpString1);
  lpString1[iVar2 + 1] = '\0';
  _memset(&local_54,0,0x4c);
  local_48 = &local_154;
  local_50 = param_1;
  local_38 = param_5;
  local_54 = 0x4c;
  local_24 = param_2;
  local_3c = 1;
  local_34 = 0x80;
  local_20 = 0x4804;
  cVar1 = *param_4;
  pcVar6 = param_4;
  while ((cVar1 != '\0' && (*pcVar6 != '.'))) {
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  }
  if (*pcVar6 != '\0') {
    param_4 = pcVar6 + 1;
  }
  local_8 = *param_4;
  local_7 = param_4[1];
  local_6 = param_4[2];
  local_5 = 0;
  CharUpperBuffA(&local_8,4);
  local_18 = &local_8;
  iVar2 = FUN_0040eba0();
  if (iVar2 == 0) {
    local_20 = local_20 | 0x200000;
  }
  else {
    local_20 = local_20 | 0x80000;
  }
  FUN_0040ec31();
  if (param_3 == 0) {
    local_20 = local_20 | 0x1000;
    BVar3 = GetOpenFileNameA((LPOPENFILENAMEA)&local_54);
    if (BVar3 == 0) {
      FUN_0040ec39();
      return CONCAT22(extraout_var_00,0xffff);
    }
  }
  else {
    local_20 = local_20 | 2;
    BVar3 = GetSaveFileNameA((LPOPENFILENAMEA)&local_54);
    if (BVar3 == 0) {
      FUN_0040ec39();
      return CONCAT22(extraout_var,0xffff);
    }
  }
  uVar4 = FUN_0040ec39();
  if (param_5 != (LPCSTR)0x0) {
    HVar5 = OpenFile(param_5,&local_1dc,0x4000);
    uVar4 = CONCAT22((short)((uint)HVar5 >> 0x10),1);
    if (HVar5 != -1) {
      return uVar4;
    }
  }
  return uVar4 & 0xffff0000;
}



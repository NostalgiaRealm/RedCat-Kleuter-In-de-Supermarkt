
/* ==== FUN_0040c670 @ 0040c670 ==== 
 * signature: undefined __stdcall FUN_0040c670(LPSTR param_1, LPCSTR param_2)
 * body: 0040c670-0040c709
 */

void FUN_0040c670(LPSTR param_1,LPCSTR param_2)

{
  ushort uVar1;
  DWORD DVar2;
  char *pcVar3;
  
  if ((((param_2 == (LPCSTR)0x0) || (*param_2 == '\0')) || (*param_2 == '.')) ||
     ((param_2[1] != ':' || (param_2[2] != '\\')))) {
    DVar2 = GetModuleFileNameA(DAT_00538798,param_1,0x80);
    uVar1 = (ushort)DVar2;
    pcVar3 = param_1 + (short)uVar1;
    pcVar3[1] = '\0';
    if (param_2 != (LPCSTR)0x0) {
      for (; param_1 < pcVar3; pcVar3 = pcVar3 + -1) {
        uVar1 = (ushort)DVar2;
        if (((*pcVar3 == '\\') || (*pcVar3 == ':')) || ((*param_2 == '.' && (pcVar3[1] == '.')))) {
          pcVar3[1] = '\0';
          break;
        }
        uVar1 = uVar1 - 1;
        DVar2 = (DWORD)uVar1;
      }
      if (0x7f < (short)uVar1 + 0xd) {
        param_2 = &DAT_005282ac;
      }
      lstrcatA(param_1,param_2);
    }
  }
  else {
    lstrcpyA(param_1,param_2);
  }
  return;
}



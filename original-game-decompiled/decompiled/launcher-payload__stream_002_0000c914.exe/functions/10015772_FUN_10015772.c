
/* ==== FUN_10015772 @ 10015772 ==== 
 * signature: undefined __cdecl FUN_10015772(LPSTR param_1, int param_2, int param_3)
 * body: 10015772-100157e7
 */

void __cdecl FUN_10015772(LPSTR param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  uVar1 = (uint)local_14.wYear;
  if (param_3 == 0) {
    uVar1 = uVar1 % 100;
    pcVar3 = s__02d__02d__02d__d__02d__02d_10021580;
  }
  else {
    pcVar3 = s__02d__02d__04d__d__02d__02d_1002159c;
  }
  wsprintfA(param_1,pcVar3,(uint)local_14.wMonth,(uint)local_14.wDay,uVar1,(uint)local_14.wHour,
            (uint)local_14.wMinute,(uint)local_14.wSecond);
  if (param_2 == 0) {
    iVar2 = lstrlenA(param_1);
    param_1[iVar2 + -3] = '\0';
  }
  return;
}



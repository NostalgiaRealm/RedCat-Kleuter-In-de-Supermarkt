
/* ==== FUN_1000d0a5 @ 1000d0a5 ==== 
 * signature: undefined __cdecl FUN_1000d0a5(HANDLE param_1, LPCSTR param_2, int param_3)
 * body: 1000d0a5-1000d0f2
 */

void __cdecl FUN_1000d0a5(HANDLE param_1,LPCSTR param_2,int param_3)

{
  CHAR CVar1;
  DWORD DVar2;
  
  DVar2 = lstrlenA(param_2);
  if (param_3 == 0) {
    CVar1 = FUN_100160fb(param_2);
    if (CVar1 == '\n') {
      DVar2 = DVar2 - 1;
    }
  }
  if ((int)DVar2 < 1) {
    DVar2 = 1;
  }
  else {
    DVar2 = FileWrite(param_1,param_2,DVar2);
  }
  if (0 < (int)DVar2) {
    FileWrite(param_1,&DAT_100213d0,2);
  }
  return;
}



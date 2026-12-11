
/* ==== FUN_1000bf78 @ 1000bf78 ==== 
 * signature: undefined __cdecl FUN_1000bf78(char * param_1, LPCSTR param_2)
 * body: 1000bf78-1000bfe5
 */

void __cdecl FUN_1000bf78(char *param_1,LPCSTR param_2)

{
  int iVar1;
  CHAR local_204 [255];
  undefined1 local_105;
  
  if (param_2 != (LPCSTR)0x0) {
    lstrcpyA(local_204,param_1);
    lstrcatA(local_204,&DAT_10021268);
    iVar1 = lstrlenA(local_204);
    FUN_10017b74(param_2,local_204 + iVar1);
    local_105 = 0;
    FUN_1000bf2c(local_204);
    return;
  }
  FUN_1000bf2c(param_1);
  return;
}




/* ==== FUN_004650da @ 004650da ==== 
 * signature: undefined __stdcall FUN_004650da(short param_1, undefined1 * param_2)
 * body: 004650da-00465132
 */

void FUN_004650da(short param_1,undefined1 *param_2)

{
  LPSTR lpString;
  undefined4 *puVar1;
  int iVar2;
  ushort local_2;
  
  lpString = param_2 + 1;
  *param_2 = 0;
  *lpString = '\0';
  puVar1 = FUN_004d15c2(&DAT_0052bca8,param_1,0,&local_2,lpString);
  if (puVar1 == (undefined4 *)0x0) {
    if (*lpString != '\0') {
      iVar2 = lstrlenA(lpString);
      *param_2 = (char)iVar2;
    }
  }
  else {
    iVar2 = lstrlenA((LPCSTR)(puVar1 + 6));
    *param_2 = (char)iVar2;
    lstrcpyA(lpString,(LPCSTR)(puVar1 + 6));
  }
  return;
}



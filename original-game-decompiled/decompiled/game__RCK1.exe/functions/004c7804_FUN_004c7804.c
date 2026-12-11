
/* ==== FUN_004c7804 @ 004c7804 ==== 
 * signature: undefined __stdcall FUN_004c7804(LPCSTR param_1)
 * body: 004c7804-004c784b
 */

void FUN_004c7804(LPCSTR param_1)

{
  int iVar1;
  undefined2 local_84;
  CHAR local_82 [126];
  
  if (DAT_0052b408 != 0) {
    lstrcpyA(local_82,param_1);
    iVar1 = lstrlenA(param_1);
    local_84 = (short)iVar1;
    Escape(DAT_0052bef8,0x25,0,(LPCSTR)&local_84,(LPVOID)0x0);
  }
  return;
}



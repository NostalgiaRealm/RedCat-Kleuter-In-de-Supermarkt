
/* ==== FUN_004e25c7 @ 004e25c7 ==== 
 * signature: undefined __stdcall FUN_004e25c7(void)
 * body: 004e25c7-004e2603
 */

void FUN_004e25c7(void)

{
  int iVar1;
  CHAR local_84 [128];
  
  lstrcpyA(local_84,(LPCSTR)(DAT_0052bfb8 + 10));
  iVar1 = lstrlenA(local_84);
  local_84[iVar1 + -1] = '2';
  FUN_0046799c(local_84,0);
  return;
}



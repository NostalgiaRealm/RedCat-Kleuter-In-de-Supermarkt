
/* ==== LaunchBrowser @ 10001a90 ==== 
 * signature: undefined4 __stdcall LaunchBrowser(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001a90-10001b2a
 */

undefined4 LaunchBrowser(undefined4 param_1,int param_2,undefined4 param_3)

{
  BOOL BVar1;
  int iVar2;
  _STARTUPINFOA *p_Var3;
  _PROCESS_INFORMATION local_1e4;
  _STARTUPINFOA local_1d4;
  CHAR local_190 [400];
  
                    /* 0x1a90  8  LaunchBrowser */
  if (param_2 == 0) {
    return 0;
  }
  wsprintfA(local_190,s__s__s_100090f0,param_1,param_3);
  p_Var3 = &local_1d4;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    p_Var3->cb = 0;
    p_Var3 = (_STARTUPINFOA *)&p_Var3->lpReserved;
  }
  local_1d4.cb = 0x44;
  BVar1 = CreateProcessA((LPCSTR)0x0,local_190,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0
                         ,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_1d4,&local_1e4);
  if (BVar1 == 0) {
    FUN_10002460(0xd);
    return 0;
  }
  return 1;
}



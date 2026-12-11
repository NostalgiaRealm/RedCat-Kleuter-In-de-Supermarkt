
/* ==== FUN_005060d0 @ 005060d0 ==== 
 * signature: uint __cdecl FUN_005060d0(undefined4 param_1, int * param_2, LPCSTR param_3, undefined4 * param_4)
 * body: 005060d0-0050611b
 */

uint __cdecl FUN_005060d0(undefined4 param_1,int *param_2,LPCSTR param_3,undefined4 *param_4)

{
  int iVar1;
  FARPROC pFVar2;
  
  if (param_2 == (int *)0x0) {
    return 0x80040001;
  }
  iVar1 = FUN_005060b0(param_1,param_2);
  if (iVar1 == -0x7ffbfff6) {
    return 0x8004000a;
  }
  pFVar2 = GetProcAddress((HMODULE)*param_2,param_3);
  *param_4 = pFVar2;
  return -(uint)(pFVar2 == (FARPROC)0x0) & 0x80040008;
}



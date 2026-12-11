
/* ==== FUN_10003342 @ 10003342 ==== 
 * signature: undefined4 __cdecl FUN_10003342(int param_1, uint param_2)
 * body: 10003342-100033c5
 */

undefined4 __cdecl FUN_10003342(int param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwSize;
  
  dwSize = DAT_10009b14 + 0xfff & 0xfffff000;
  if (DAT_10009b14 < DAT_10009b18) {
    DAT_10009b14 = DAT_10009b14 * 2;
  }
  if (dwSize < param_2) {
    dwSize = param_2;
  }
  pvVar1 = VirtualAlloc((LPVOID)0x0,dwSize,0x2000,4);
  if (pvVar1 != (LPVOID)0x0) {
    (&DAT_100071b0)[param_1 * 3] = pvVar1;
    (&DAT_100071b8)[param_1 * 3] = dwSize;
    (&DAT_100071b4)[param_1 * 3] = 0;
    iVar2 = FUN_100033c6(param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10003473(param_1);
  }
  return 0xffffffff;
}



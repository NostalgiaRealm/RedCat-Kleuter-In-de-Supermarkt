
/* ==== FUN_10005141 @ 10005141 ==== 
 * signature: undefined4 __cdecl FUN_10005141(uint param_1)
 * body: 10005141-100051af
 */

undefined4 __cdecl FUN_10005141(uint param_1)

{
  DWORD *pDVar1;
  DWORD nStdHandle;
  
  if (((DAT_10009bd0 <= param_1) || ((*(byte *)((int)&DAT_10009bd8 + param_1) & 1) == 0)) ||
     ((&DAT_10009cd8)[param_1] == -1)) {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    return 0xffffffff;
  }
  if (param_1 == 0) {
    nStdHandle = 0xfffffff6;
  }
  else if (param_1 == 1) {
    nStdHandle = 0xfffffff5;
  }
  else {
    if (param_1 != 2) goto LAB_10005189;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_10005189:
  (&DAT_10009cd8)[param_1] = -1;
  return 0;
}



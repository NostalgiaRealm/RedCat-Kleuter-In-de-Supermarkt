
/* ==== FUN_100051b0 @ 100051b0 ==== 
 * signature: undefined4 __cdecl FUN_100051b0(uint param_1)
 * body: 100051b0-100051e9
 */

undefined4 __cdecl FUN_100051b0(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if ((param_1 < DAT_10009bd0) && ((*(byte *)((int)&DAT_10009bd8 + param_1) & 1) != 0)) {
    uVar2 = (&DAT_10009cd8)[param_1];
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}




/* ==== FUN_100055c5 @ 100055c5 ==== 
 * signature: undefined4 __cdecl FUN_100055c5(LPCSTR param_1, byte param_2)
 * body: 100055c5-10005614
 */

undefined4 __cdecl FUN_100055c5(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  undefined4 uVar2;
  DWORD *pDVar3;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_100050bc(DVar1);
    uVar2 = 0xffffffff;
  }
  else if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
    uVar2 = 0;
  }
  else {
    pDVar3 = FUN_1000512f();
    *pDVar3 = 0xd;
    pDVar3 = FUN_10005138();
    *pDVar3 = 5;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



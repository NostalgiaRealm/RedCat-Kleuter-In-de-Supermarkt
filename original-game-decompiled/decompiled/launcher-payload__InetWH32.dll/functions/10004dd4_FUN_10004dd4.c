
/* ==== FUN_10004dd4 @ 10004dd4 ==== 
 * signature: DWORD __cdecl FUN_10004dd4(uint param_1, LONG param_2, DWORD param_3)
 * body: 10004dd4-10004e2b
 */

DWORD __cdecl FUN_10004dd4(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if (param_1 < DAT_10009bd0) {
    FUN_1000305c(param_1 + 0x42);
    DVar2 = FUN_10004e2c(param_1,param_2,param_3);
    FUN_100030c4(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}



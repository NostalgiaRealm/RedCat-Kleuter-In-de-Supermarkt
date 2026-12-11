
/* ==== FUN_100054ca @ 100054ca ==== 
 * signature: undefined4 __stdcall FUN_100054ca(uint param_1)
 * body: 100054ca-100054ca
 */

undefined4 FUN_100054ca(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_1 < DAT_10009bd0) {
    FUN_1000305c(param_1 + 0x42);
    uVar2 = FUN_1000551a(param_1);
    FUN_100030c4(param_1 + 0x42);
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



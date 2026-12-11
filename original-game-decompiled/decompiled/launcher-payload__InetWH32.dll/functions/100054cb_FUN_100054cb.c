
/* ==== FUN_100054cb @ 100054cb ==== 
 * signature: undefined FUN_100054cb(void)
 * body: 100054cb-10005519
 */

undefined4 FUN_100054cb(undefined4 param_1,uint param_2)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_2 < DAT_10009bd0) {
    FUN_1000305c(param_2 + 0x42);
    uVar2 = FUN_1000551a(param_2);
    FUN_100030c4(param_2 + 0x42);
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




/* ==== FUN_10004c08 @ 10004c08 ==== 
 * signature: int __cdecl FUN_10004c08(uint param_1, char * param_2, uint param_3)
 * body: 10004c08-10004c5f
 */

int __cdecl FUN_10004c08(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_10009bd0) {
    FUN_1000305c(param_1 + 0x42);
    iVar2 = FUN_10004c60(param_1,param_2,param_3);
    FUN_100030c4(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 9;
    pDVar1 = FUN_10005138();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}



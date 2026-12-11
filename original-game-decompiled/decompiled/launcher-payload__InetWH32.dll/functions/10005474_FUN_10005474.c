
/* ==== FUN_10005474 @ 10005474 ==== 
 * signature: undefined FUN_10005474(void)
 * body: 10005474-100054c9
 */

undefined4 FUN_10005474(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x83) != 0) {
    uVar2 = FUN_10005226(param_2);
    FUN_1000558d(param_2);
    iVar1 = FUN_100054ca(param_2[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_2[7] != 0) {
      FUN_10002799(param_2[7]);
    }
  }
  param_2[3] = 0;
  return uVar2;
}



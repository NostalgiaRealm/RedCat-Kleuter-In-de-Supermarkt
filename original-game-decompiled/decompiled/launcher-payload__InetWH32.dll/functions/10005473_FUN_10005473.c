
/* ==== FUN_10005473 @ 10005473 ==== 
 * signature: undefined4 __stdcall FUN_10005473(int * param_1)
 * body: 10005473-10005473
 */

undefined4 FUN_10005473(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_10005226(param_1);
    FUN_1000558d(param_1);
    iVar1 = FUN_100054ca(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_10002799(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}



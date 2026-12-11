
/* ==== FUN_10005451 @ 10005451 ==== 
 * signature: undefined FUN_10005451(void)
 * body: 10005451-100054b4
 */

undefined4 FUN_10005451(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x83) != 0) {
    uVar2 = FUN_100052d0(param_2);
    FUN_100058f0(param_2);
    iVar1 = FUN_100057f0(param_2[4]);
    if (iVar1 < 0) {
      param_2[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_2[7] != (undefined *)0x0) {
      FUN_100033e0((undefined *)param_2[7]);
      param_2[7] = 0;
    }
  }
  param_2[3] = 0;
  return uVar2;
}



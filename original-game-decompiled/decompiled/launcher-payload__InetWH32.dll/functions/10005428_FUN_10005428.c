
/* ==== FUN_10005428 @ 10005428 ==== 
 * signature: undefined FUN_10005428(void)
 * body: 10005428-10005472
 */

undefined4 FUN_10005428(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x40) == 0) {
    iVar1 = ((int)(param_2 + -0x400291c) >> 5) + 0x1a;
    FUN_1000305c(iVar1);
    uVar2 = FUN_10005473(param_2);
    FUN_100030c4(iVar1);
  }
  else {
    param_2[3] = 0;
  }
  return uVar2;
}



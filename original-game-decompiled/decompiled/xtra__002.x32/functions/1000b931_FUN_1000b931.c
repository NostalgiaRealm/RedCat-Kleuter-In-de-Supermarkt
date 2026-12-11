
/* ==== FUN_1000b931 @ 1000b931 ==== 
 * signature: undefined FUN_1000b931(void)
 * body: 1000b931-1000b994
 */

undefined4 FUN_1000b931(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_2 + 3) & 0x83) != 0) {
    uVar2 = FUN_1000a3d0(param_2);
    FUN_1000c2c0(param_2);
    iVar1 = FUN_1000c1c0(param_2[4]);
    if (iVar1 < 0) {
      param_2[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_2[7] != (undefined *)0x0) {
      FUN_10004eb0((undefined *)param_2[7]);
      param_2[7] = 0;
    }
  }
  param_2[3] = 0;
  return uVar2;
}



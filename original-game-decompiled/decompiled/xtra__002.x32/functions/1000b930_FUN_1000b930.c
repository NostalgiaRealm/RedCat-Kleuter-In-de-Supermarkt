
/* ==== FUN_1000b930 @ 1000b930 ==== 
 * signature: undefined4 __stdcall FUN_1000b930(int * param_1)
 * body: 1000b930-1000b930
 */

undefined4 FUN_1000b930(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_1000a3d0(param_1);
    FUN_1000c2c0(param_1);
    iVar1 = FUN_1000c1c0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_10004eb0((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



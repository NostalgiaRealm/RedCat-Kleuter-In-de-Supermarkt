
/* ==== FUN_10005450 @ 10005450 ==== 
 * signature: undefined4 __stdcall FUN_10005450(int * param_1)
 * body: 10005450-10005450
 */

undefined4 FUN_10005450(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_100052d0(param_1);
    FUN_100058f0(param_1);
    iVar1 = FUN_100057f0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_100033e0((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



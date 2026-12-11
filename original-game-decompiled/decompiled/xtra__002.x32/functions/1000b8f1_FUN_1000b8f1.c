
/* ==== FUN_1000b8f1 @ 1000b8f1 ==== 
 * signature: undefined FUN_1000b8f1(void)
 * body: 1000b8f1-1000b92c
 */

undefined4 FUN_1000b8f1(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_2 + 3) & 0x40) != 0) {
    param_2[3] = 0;
    return 0xffffffff;
  }
  FUN_100064b0((uint)param_2);
  uVar1 = FUN_1000b930(param_2);
  FUN_10006520((uint)param_2);
  return uVar1;
}




/* ==== FUN_10005411 @ 10005411 ==== 
 * signature: undefined FUN_10005411(void)
 * body: 10005411-1000544c
 */

undefined4 FUN_10005411(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_2 + 3) & 0x40) != 0) {
    param_2[3] = 0;
    return 0xffffffff;
  }
  FUN_10003670((uint)param_2);
  uVar1 = FUN_10005450(param_2);
  FUN_100036e0((uint)param_2);
  return uVar1;
}



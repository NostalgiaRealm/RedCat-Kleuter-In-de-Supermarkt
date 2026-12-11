
/* ==== FUN_1000540b @ 1000540b ==== 
 * signature: undefined FUN_1000540b(void)
 * body: 1000540b-1000540f
 */

undefined4 FUN_1000540b(int *param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 3) & 0x40) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  FUN_10003670((uint)param_1);
  uVar1 = FUN_10005450(param_1);
  FUN_100036e0((uint)param_1);
  return uVar1;
}




/* ==== FUN_10005283 @ 10005283 ==== 
 * signature: undefined FUN_10005283(void)
 * body: 10005283-1000528f
 */

int FUN_10005283(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100052d0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_100054c0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



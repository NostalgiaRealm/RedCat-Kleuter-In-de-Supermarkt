
/* ==== FUN_1000a383 @ 1000a383 ==== 
 * signature: undefined FUN_1000a383(void)
 * body: 1000a383-1000a38f
 */

int FUN_1000a383(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000a3d0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_1000b9a0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



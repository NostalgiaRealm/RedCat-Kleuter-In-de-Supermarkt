
/* ==== FUN_100032d5 @ 100032d5 ==== 
 * signature: undefined4 __cdecl FUN_100032d5(undefined4 * param_1, uint param_2)
 * body: 100032d5-1000331e
 */

undefined4 __cdecl FUN_100032d5(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (((uint)param_1 & 3) != 0)) || ((param_2 & 3) != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_10002be7(9);
    uVar1 = FUN_1000331f(param_1,param_2);
    FUN_10002c4f(9);
  }
  return uVar1;
}



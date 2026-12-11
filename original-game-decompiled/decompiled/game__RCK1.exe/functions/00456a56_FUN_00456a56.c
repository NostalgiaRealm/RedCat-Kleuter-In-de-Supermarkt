
/* ==== FUN_00456a56 @ 00456a56 ==== 
 * signature: undefined4 __stdcall FUN_00456a56(int * param_1, int * param_2)
 * body: 00456a56-00456a7c
 */

undefined4 FUN_00456a56(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0048cdf6(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_004566e2(0x80040bb8,param_1);
  }
  return uVar2;
}



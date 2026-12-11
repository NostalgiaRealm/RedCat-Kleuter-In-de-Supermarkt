
/* ==== FUN_00456a7d @ 00456a7d ==== 
 * signature: undefined4 __stdcall FUN_00456a7d(int * param_1, undefined2 * param_2)
 * body: 00456a7d-00456aa3
 */

undefined4 FUN_00456a7d(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0048d22d(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_004566e2(0x80040bcb,param_1);
  }
  return uVar2;
}




/* ==== FUN_00456acb @ 00456acb ==== 
 * signature: undefined4 __stdcall FUN_00456acb(int * param_1, undefined2 * param_2)
 * body: 00456acb-00456af1
 */

undefined4 FUN_00456acb(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0048d5bb(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_004566e2(0x80040bcd,param_1);
  }
  return uVar2;
}



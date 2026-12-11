
/* ==== FUN_00456896 @ 00456896 ==== 
 * signature: undefined4 __stdcall FUN_00456896(int * param_1, int * param_2)
 * body: 00456896-004568bc
 */

undefined4 FUN_00456896(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00482774(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_004566e2(0x800407d9,param_1);
  }
  return uVar2;
}



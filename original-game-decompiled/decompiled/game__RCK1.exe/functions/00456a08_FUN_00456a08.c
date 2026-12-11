
/* ==== FUN_00456a08 @ 00456a08 ==== 
 * signature: undefined4 __stdcall FUN_00456a08(int * param_1, int * param_2)
 * body: 00456a08-00456a2e
 */

undefined4 FUN_00456a08(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0047a440(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_004566e2(0x800407dd,param_1);
  }
  return uVar2;
}



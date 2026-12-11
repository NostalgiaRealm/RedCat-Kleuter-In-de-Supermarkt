
/* ==== FUN_00456aa4 @ 00456aa4 ==== 
 * signature: undefined4 __stdcall FUN_00456aa4(int * param_1, undefined2 * param_2)
 * body: 00456aa4-00456aca
 */

undefined4 FUN_00456aa4(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0048d9ca(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_004566e2(0x80040bcc,param_1);
  }
  return uVar2;
}



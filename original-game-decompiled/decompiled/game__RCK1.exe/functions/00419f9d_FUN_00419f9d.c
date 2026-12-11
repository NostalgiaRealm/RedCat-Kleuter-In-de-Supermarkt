
/* ==== FUN_00419f9d @ 00419f9d ==== 
 * signature: undefined4 __stdcall FUN_00419f9d(undefined4 param_1, int * param_2)
 * body: 00419f9d-00419fce
 */

undefined4 FUN_00419f9d(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_00417827(param_1);
  if (*param_2 == 0x23f) {
    uVar1 = 0x80040bbc;
    if (param_2[1] == 0x24a) {
      uVar1 = 0x80040bbc;
    }
  }
  else {
    uVar1 = 0x80040bbb;
  }
  return uVar1;
}



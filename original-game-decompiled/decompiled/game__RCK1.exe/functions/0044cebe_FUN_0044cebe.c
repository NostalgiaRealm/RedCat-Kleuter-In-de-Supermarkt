
/* ==== FUN_0044cebe @ 0044cebe ==== 
 * signature: undefined4 __stdcall FUN_0044cebe(int * param_1)
 * body: 0044cebe-0044ced1
 */

undefined4 FUN_0044cebe(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*param_1 + 8);
  }
  return uVar1;
}




/* ==== FUN_004e8428 @ 004e8428 ==== 
 * signature: uint __stdcall FUN_004e8428(int * param_1)
 * body: 004e8428-004e8441
 */

uint FUN_004e8428(int *param_1)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0045a000(param_1,1);
    uVar1 = uVar1 >> 2;
  }
  return uVar1;
}



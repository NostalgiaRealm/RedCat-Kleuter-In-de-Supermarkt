
/* ==== FUN_004e87b6 @ 004e87b6 ==== 
 * signature: undefined4 __stdcall FUN_004e87b6(int * param_1)
 * body: 004e87b6-004e87ce
 */

undefined4 FUN_004e87b6(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0045a023(param_1,1);
    uVar1 = *puVar2;
  }
  return uVar1;
}



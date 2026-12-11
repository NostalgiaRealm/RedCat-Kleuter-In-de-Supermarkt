
/* ==== FUN_00417962 @ 00417962 ==== 
 * signature: undefined4 __stdcall FUN_00417962(undefined4 param_1)
 * body: 00417962-00417984
 */

undefined4 FUN_00417962(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00417896(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else if ((int *)*piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)*piVar1 + 4);
  }
  return uVar2;
}



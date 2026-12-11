
/* ==== FUN_0041568a @ 0041568a ==== 
 * signature: undefined4 __stdcall FUN_0041568a(int * param_1)
 * body: 0041568a-004156a9
 */

undefined4 FUN_0041568a(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00415840(param_1,'\0');
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)*piVar1 >> 8),'\x01' - (*(int *)(*piVar1 + 0x14) == 0));
  }
  return uVar2;
}



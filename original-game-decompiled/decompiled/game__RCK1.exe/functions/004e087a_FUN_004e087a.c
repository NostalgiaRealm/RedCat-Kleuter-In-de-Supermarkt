
/* ==== FUN_004e087a @ 004e087a ==== 
 * signature: undefined4 __stdcall FUN_004e087a(int param_1)
 * body: 004e087a-004e08a9
 */

undefined4 FUN_004e087a(int param_1)

{
  int *piVar1;
  undefined4 local_8;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    local_8 = 0xffffffff;
  }
  else {
    (**(code **)(*piVar1 + 0x20))(piVar1,&local_8);
  }
  return local_8;
}




/* ==== FUN_004f2db7 @ 004f2db7 ==== 
 * signature: undefined __stdcall FUN_004f2db7(int * param_1)
 * body: 004f2db7-004f2dd7
 */

void FUN_004f2db7(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004f3cfd(param_1);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)**(undefined4 **)(**(int **)(*piVar1 + 0x10) + 4) = 0;
  }
  return;
}



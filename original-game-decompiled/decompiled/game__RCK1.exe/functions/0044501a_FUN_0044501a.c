
/* ==== FUN_0044501a @ 0044501a ==== 
 * signature: undefined4 __stdcall FUN_0044501a(int * param_1, undefined4 param_2)
 * body: 0044501a-00445059
 */

undefined4 FUN_0044501a(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_c;
  int local_8;
  
  if (*(char *)(*param_1 + 7) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (0 < *(int *)(*param_1 + 0x1a)) {
      FUN_0044581f(param_1,&local_8,&local_c);
      uVar1 = FUN_00444fd7(param_2,local_8);
    }
  }
  return uVar1;
}



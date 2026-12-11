
/* ==== FUN_00492d02 @ 00492d02 ==== 
 * signature: undefined __stdcall FUN_00492d02(uint * param_1, short param_2)
 * body: 00492d02-00492d6f
 */

void FUN_00492d02(uint *param_1,short param_2)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)FUN_00417896(*param_1);
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xe) != '\0')) {
    if (param_2 < 4) {
      if (param_2 < 0) {
        param_2 = 0;
      }
    }
    else {
      param_2 = 3;
    }
    if (param_2 == 0) {
      sVar2 = 4;
    }
    else if (param_2 == 1) {
      sVar2 = 8;
    }
    else if (param_2 == 2) {
      sVar2 = 0xc;
    }
    else {
      sVar2 = 0;
    }
    FUN_00414a0f(piVar1,sVar2);
    FUN_00417aea(*param_1,9);
  }
  return;
}



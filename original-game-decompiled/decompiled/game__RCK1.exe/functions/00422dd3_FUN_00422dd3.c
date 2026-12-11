
/* ==== FUN_00422dd3 @ 00422dd3 ==== 
 * signature: undefined2 __stdcall FUN_00422dd3(int * param_1)
 * body: 00422dd3-00422dfc
 */

undefined2 FUN_00422dd3(int *param_1)

{
  undefined2 uVar1;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if (*param_1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00426f30(*param_1);
    }
  }
  else {
    uVar1 = (undefined2)param_1[9];
  }
  return uVar1;
}



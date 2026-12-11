
/* ==== FUN_00422cab @ 00422cab ==== 
 * signature: short __stdcall FUN_00422cab(int * param_1)
 * body: 00422cab-00422cce
 */

short FUN_00422cab(int *param_1)

{
  short sVar1;
  
  if (((param_1[1] == 0) && (param_1[2] == 0)) && (*param_1 != 0)) {
    sVar1 = FUN_00427377(*param_1);
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}




/* ==== FUN_004af303 @ 004af303 ==== 
 * signature: int __stdcall FUN_004af303(int * param_1, undefined4 * param_2)
 * body: 004af303-004af350
 */

int FUN_004af303(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_004af351();
  piVar2 = FUN_004af722(param_1,0xc,FUN_004af28e,puVar1,piVar2);
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ffbfffe;
  }
  else if (local_8 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_8;
}



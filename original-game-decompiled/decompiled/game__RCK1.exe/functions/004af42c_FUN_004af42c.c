
/* ==== FUN_004af42c @ 004af42c ==== 
 * signature: int __stdcall FUN_004af42c(int * param_1, undefined4 * param_2)
 * body: 004af42c-004af479
 */

int FUN_004af42c(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_004af47a();
  piVar2 = FUN_004af722(param_1,0xc,FUN_004af3b7,puVar1,piVar2);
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



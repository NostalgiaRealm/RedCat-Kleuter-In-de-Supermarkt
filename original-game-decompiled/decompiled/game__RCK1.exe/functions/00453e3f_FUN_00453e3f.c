
/* ==== FUN_00453e3f @ 00453e3f ==== 
 * signature: int __stdcall FUN_00453e3f(int * param_1, undefined4 * param_2)
 * body: 00453e3f-00453e8c
 */

int FUN_00453e3f(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_00453e8d();
  piVar2 = FUN_00455882(param_1,0xc,FUN_00453ed5,puVar1,piVar2);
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



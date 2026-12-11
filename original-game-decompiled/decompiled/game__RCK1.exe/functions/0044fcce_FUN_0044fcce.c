
/* ==== FUN_0044fcce @ 0044fcce ==== 
 * signature: int __stdcall FUN_0044fcce(int * param_1, undefined4 * param_2)
 * body: 0044fcce-0044fd1b
 */

int FUN_0044fcce(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_0044fd1c();
  piVar2 = FUN_00455882(param_1,0xc,FUN_0044fd6e,puVar1,piVar2);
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



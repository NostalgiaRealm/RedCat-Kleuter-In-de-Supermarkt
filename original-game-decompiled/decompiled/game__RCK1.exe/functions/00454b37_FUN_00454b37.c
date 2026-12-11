
/* ==== FUN_00454b37 @ 00454b37 ==== 
 * signature: int __stdcall FUN_00454b37(int * param_1, undefined4 * param_2)
 * body: 00454b37-00454b84
 */

int FUN_00454b37(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_00454b85();
  piVar2 = FUN_00455882(param_1,0xc,FUN_00454bcd,puVar1,piVar2);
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



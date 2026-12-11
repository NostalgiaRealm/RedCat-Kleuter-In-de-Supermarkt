
/* ==== FUN_00504285 @ 00504285 ==== 
 * signature: int __stdcall FUN_00504285(int * param_1, undefined4 * param_2)
 * body: 00504285-005042d2
 */

int FUN_00504285(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_005042d3();
  piVar2 = FUN_00504428(param_1,0xc,FUN_0050470d,puVar1,piVar2);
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



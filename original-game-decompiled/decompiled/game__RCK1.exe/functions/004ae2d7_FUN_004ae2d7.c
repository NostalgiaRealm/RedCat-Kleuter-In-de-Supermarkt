
/* ==== FUN_004ae2d7 @ 004ae2d7 ==== 
 * signature: int __stdcall FUN_004ae2d7(int * param_1, undefined4 * param_2)
 * body: 004ae2d7-004ae324
 */

int FUN_004ae2d7(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_004ae325();
  piVar2 = FUN_004ae395(param_1,0x24,FUN_004ae262,puVar1,piVar2);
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



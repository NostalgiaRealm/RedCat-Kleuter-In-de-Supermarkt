
/* ==== FUN_004631ce @ 004631ce ==== 
 * signature: int __stdcall FUN_004631ce(int * param_1, undefined4 * param_2)
 * body: 004631ce-0046321b
 */

int FUN_004631ce(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_0046321c();
  piVar2 = FUN_0046325a(param_1,0xc,FUN_00463159,puVar1,piVar2);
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



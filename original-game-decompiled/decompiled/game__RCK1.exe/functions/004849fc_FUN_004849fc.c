
/* ==== FUN_004849fc @ 004849fc ==== 
 * signature: int __stdcall FUN_004849fc(int * param_1, undefined4 * param_2)
 * body: 004849fc-00484a49
 */

int FUN_004849fc(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = &local_8;
  local_8 = 0;
  puVar1 = FUN_00484a4a();
  piVar2 = FUN_00455882(param_1,0xc,FUN_00484ab0,puVar1,piVar2);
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


